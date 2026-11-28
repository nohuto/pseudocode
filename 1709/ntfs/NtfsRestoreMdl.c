/*
 * XREFs of NtfsRestoreMdl @ 0x1C0040AF0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRestoreMdl(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // edx
  __int64 ByteOffset; // rcx
  bool v8; // zf
  unsigned int v9; // ecx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned int v12; // r11d
  unsigned int v13; // r14d
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx

  v3 = a3;
  _InterlockedIncrement(&NtfsTrackRestoreMdl);
  if ( (*(_DWORD *)(a1 + 4) & 0x4000) == 0 && (a2->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(a2->MappedSystemVa, a2);
    _InterlockedIncrement(&NtfsTrackMdlFlagsChanged);
  }
  *(_DWORD *)(a1 + 4) &= ~0x4000u;
  v6 = 0;
  ByteOffset = a2->ByteOffset;
  if ( (_DWORD)ByteOffset )
  {
    if ( (unsigned int)v3 <= (unsigned int)ByteOffset )
    {
      a2->ByteCount += v3;
      v8 = (a2->MdlFlags & 1) == 0;
      a2->ByteOffset = ByteOffset - v3;
      if ( !v8 )
        a2->MappedSystemVa = (char *)a2->MappedSystemVa - v3;
      goto LABEL_20;
    }
    a2->ByteCount += ByteOffset;
    LODWORD(v3) = v3 - ByteOffset;
    v8 = (a2->MdlFlags & 1) == 0;
    a2->ByteOffset = 0;
    if ( !v8 )
      a2->MappedSystemVa = (char *)a2->MappedSystemVa - ByteOffset;
  }
  if ( (_DWORD)v3 )
  {
    a2->ByteCount += v3;
    v9 = -(int)v3 & 0xFFF;
    a2->ByteOffset = v9;
    v10 = (unsigned __int64)((v9 + (unsigned int)v3) >> 12) << 12;
    a2->StartVa = (char *)a2->StartVa - v10;
    v6 = (v9 + (unsigned int)v3) >> 12;
    if ( (a2->MdlFlags & 1) != 0 )
      a2->MappedSystemVa = (char *)a2->MappedSystemVa + v9 - v10;
  }
  v11 = (((a2->ByteOffset + LODWORD(a2->StartVa)) & 0xFFFLL) + (unsigned __int64)a2->ByteCount + 4095) >> 12;
  if ( v6 )
  {
    v12 = v11 - v6;
    v13 = 0;
    if ( v11 != 1 )
    {
      v14 = 0LL;
      do
      {
        v15 = v11 - v12;
        v16 = v14;
        if ( v14 < v15 )
        {
          v17 = v12 % v11;
          do
          {
            v18 = *((_QWORD *)&a2[1].Next + v14);
            v19 = v17 + v14;
            ++v13;
            *((_QWORD *)&a2[1].Next + v14) = *((_QWORD *)&a2[1].Next + v17 + v14);
            v14 = v13;
            *((_QWORD *)&a2[1].Next + v19) = v18;
          }
          while ( v13 < v15 );
        }
        v20 = (v11 - v16) % v12;
        if ( !v20 )
          break;
        v12 -= v20;
        v14 = v13;
      }
      while ( v13 < v11 - 1 );
    }
  }
LABEL_20:
  **(_DWORD **)(a1 + 168) &= ~0x8000u;
  return 0LL;
}
