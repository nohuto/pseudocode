/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C0024CE0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  int v8; // edx
  unsigned int v10; // ecx
  char v11; // r12
  int v12; // ebp
  _DWORD *v13; // r8
  char *MappedSystemVa; // rbx
  unsigned __int16 *v15; // rbx
  unsigned int v16; // r14d
  size_t v17; // rdi
  __int64 result; // rax
  int v19; // ecx
  char *v20; // r8
  int v21; // r9d
  __int16 v22; // ax
  _WORD *v23; // rdx
  __int16 v24; // cx
  char *v25; // rax
  __int64 v26; // rax
  _DWORD *v27; // [rsp+38h] [rbp-90h]
  __int64 v28; // [rsp+40h] [rbp-88h] BYREF
  int v29; // [rsp+48h] [rbp-80h]
  __int64 v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]

  v8 = a5;
  v10 = a6;
  v11 = 0;
  v12 = a5;
  v13 = *(_DWORD **)(a2 + 176);
  v27 = v13;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v25 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = a6;
    v8 = a5;
    v13 = v27;
    MappedSystemVa = v25;
  }
  if ( MappedSystemVa )
  {
    v15 = (unsigned __int16 *)&MappedSystemVa[v10];
  }
  else
  {
    v28 = 0LL;
    v30 = 0LL;
    v29 = 64;
    v31 = 0x2000LL;
    v26 = NtfsReservedMapBuffer(v13 + 1356, MemoryDescriptorList, &v28, 0LL, v13[89]);
    v10 = a6;
    v15 = (unsigned __int16 *)v26;
    v13 = v27;
    v8 = a5;
    v11 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = v13[88];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v16 = v13[1209];
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 680);
  }
  if ( v11 )
  {
    NtfsReservedUnmapBuffer(v13 + 1356, &v28);
    v10 = a6;
    v11 = 0;
    v13 = v27;
    v15 = 0LL;
    v8 = a5;
  }
  v17 = v16;
  do
  {
    if ( !v15 )
    {
      v15 = (unsigned __int16 *)NtfsReservedMapBuffer(v13 + 1356, MemoryDescriptorList, &v28, v8 + v10 - v12, v16);
      v11 = 1;
    }
    memmove(a4, v15, v17);
    result = *(unsigned int *)v15;
    if ( (_DWORD)result != BaadSignature && (_DWORD)result != HoleSignature && (_DWORD)result != -1 )
    {
      v19 = v15[2];
      if ( (v19 & 1) == 0 )
      {
        result = (unsigned int)(v19 - 8);
        if ( (unsigned __int16)(v19 - 8) <= 0x1F7u )
        {
          v20 = &a4[(unsigned __int16)v19];
          v21 = (unsigned __int16)(v16 >> 9);
          v22 = *(_WORD *)v20;
          do
          {
            do
            {
              *(_WORD *)v20 = v22 + 1;
              ++*(unsigned __int16 *)((char *)v15 + v15[2]);
              v22 = *(_WORD *)v20;
            }
            while ( !*(_WORD *)v20 );
          }
          while ( v22 == -1 );
          v23 = v20 + 2;
          v17 = v16;
          result = (__int64)(a4 + 510);
          do
          {
            v24 = *(_WORD *)result;
            result += 512LL;
            *v23++ = v24;
            *(_WORD *)(result - 512) = *(_WORD *)v20;
            --v21;
          }
          while ( v21 );
        }
      }
    }
    if ( v11 )
    {
      result = NtfsReservedUnmapBuffer(v27 + 1356, &v28);
      v15 = 0LL;
      v11 = 0;
    }
    else
    {
      v15 = (unsigned __int16 *)((char *)v15 + v17);
    }
    v10 = a6;
    a4 += v17;
    v8 = a5;
    v13 = v27;
    v12 -= v16;
  }
  while ( v12 );
  return result;
}
