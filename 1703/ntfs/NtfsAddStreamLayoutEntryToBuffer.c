/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A11E0
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        LONGLONG a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  LONGLONG v8; // r10
  unsigned int v9; // esi
  int v10; // r9d
  __int64 v11; // r14
  unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // r8
  __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  unsigned int v17; // r8d
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // rdx
  char NextNtfsMcbEntry; // al
  char v24; // al
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  _WORD *v32; // rdi
  unsigned int v33; // edx
  void *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // eax
  __int64 v38; // rcx
  ULONG v40; // [rsp+50h] [rbp-118h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-114h]
  unsigned int v42; // [rsp+58h] [rbp-110h]
  unsigned int v43; // [rsp+5Ch] [rbp-10Ch]
  int v44; // [rsp+60h] [rbp-108h]
  unsigned __int64 v45; // [rsp+68h] [rbp-100h]
  LONGLONG v46; // [rsp+70h] [rbp-F8h] BYREF
  void *Src; // [rsp+78h] [rbp-F0h] BYREF
  int v48; // [rsp+80h] [rbp-E8h]
  LONGLONG v49; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v50; // [rsp+90h] [rbp-D8h] BYREF
  size_t Size; // [rsp+98h] [rbp-D0h]
  __int64 v52; // [rsp+A0h] [rbp-C8h]
  int v53; // [rsp+A8h] [rbp-C0h]
  int v54[2]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-B0h]
  __int64 v56; // [rsp+C0h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-A0h] BYREF
  _UNICODE_STRING String1; // [rsp+D8h] [rbp-90h] BYREF
  _UNICODE_STRING v59; // [rsp+E8h] [rbp-80h] BYREF
  WCHAR SourceString[8]; // [rsp+F8h] [rbp-70h] BYREF
  WCHAR v61[8]; // [rsp+108h] [rbp-60h] BYREF
  WCHAR v62[8]; // [rsp+118h] [rbp-50h] BYREF

  v55 = a3;
  v8 = a1;
  v46 = a1;
  v9 = 0;
  v10 = 0;
  Src = 0LL;
  v52 = 0LL;
  v44 = 0;
  v48 = a5 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v12 = (unsigned __int16 *)(a4 + 248);
  v13 = *(_WORD *)(a4 + 248);
  if ( v13 || *(_DWORD *)(a4 + 240) != 128 )
  {
    v33 = *(_DWORD *)(a4 + 240);
    if ( v33 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v13 != 8
      || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30" )
    {
      v34 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4712LL) + 160LL * ((v33 >> 4) - 1));
      Src = v34;
      v35 = -1LL;
      do
        ++v35;
      while ( *((_WORD *)v34 + v35) );
      LODWORD(Size) = 2 * v35;
      v10 = 2 * v35 + v13 + 4;
    }
  }
  v14 = (v10 + 55) & 0xFFFFFFF8;
  v50 = v14;
  v43 = (v10 + 55) & 0xFFFFFFF8;
  v15 = *(_DWORD *)(a2 + 44);
  if ( v15 < (unsigned int)v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 1206158LL;
      goto LABEL_55;
    }
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v15 - v14;
  *(_DWORD *)(a2 + 48) += v14;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v10;
  if ( v10 )
  {
    *(_WORD *)(v11 + 48) = 58;
    v45 = v11 + 50;
    memmove((void *)(v11 + 50), *(const void **)(a4 + 256), *v12);
    v32 = (_WORD *)(*v12 + v11 + 50);
    *v32 = 58;
    v14 = (__int64)(v32 + 1);
    memmove((void *)v14, Src, (unsigned int)Size);
    v16 = (v14 + (unsigned int)Size + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
    v45 = v16;
    LODWORD(v14) = v50;
    v8 = v46;
  }
  else
  {
    v16 = (v11 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    v45 = v16;
  }
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v48 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocation(v8, a4, 0LL, a6);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v54, &v46, &v49, &v50, &v40) )
    {
      v17 = 0;
      v41 = 0;
      v18 = v14 + 24;
      v43 = v18;
      v19 = *(_DWORD *)(a2 + 44);
      if ( v19 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v19 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v16 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v54 - v49);
        *(_QWORD *)(v16 + 16) = *(_QWORD *)v54 - v49;
        *(_DWORD *)(v16 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v20 = 0;
        v42 = 0;
        while ( 1 )
        {
          v21 = *(_DWORD *)(a2 + 44);
          if ( v21 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v21 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v22 = 2LL * v20;
          *(_QWORD *)(v16 + 8 * v22 + 24) = (char *)Src + v49;
          *(_QWORD *)(v16 + 8 * v22 + 32) = v46;
          v41 = v17 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v46 != -1 )
          {
            v52 += v49;
            v56 = v52;
          }
          v42 = v20 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v50, ++v40, (LONGLONG *)&Src, &v46, &v49);
          v17 = v41;
          v20 = v42;
          if ( !NextNtfsMcbEntry )
          {
            v40 = 0;
            v24 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v50, 0xFFFFFFFF, (LONGLONG *)&Src, &v46, &v49);
            v17 = v41;
            v20 = v42;
            if ( !v24 )
            {
              v40 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v25 = 16LL * v17;
              LODWORD(v14) = v25 + v18;
              v43 = v14;
              *(_DWORD *)(v16 + 8) = v17;
              *(_DWORD *)(v11 + 12) = v16 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v16 = (v25 + v16 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v45 = v16;
              goto LABEL_17;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v36 = 1206356LL;
        goto LABEL_55;
      }
      if ( NtfsStatusDebugFlags )
      {
        v36 = 1206301LL;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v36);
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-1073741789;
    }
  }
LABEL_17:
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( (**(_DWORD **)(a2 + 64) & 0x80u) != 0 )
  {
    if ( *(_DWORD *)(a4 + 240) == 256 )
    {
      wcscpy((wchar_t *)SourceString, L"$DSC");
      wcscpy((wchar_t *)v61, L"$EFS");
      wcscpy((wchar_t *)v62, L"$TXF");
      RtlInitUnicodeString(&DestinationString, SourceString);
      RtlInitUnicodeString(&String1, v61);
      RtlInitUnicodeString(&v59, v62);
      if ( (**(_DWORD **)(a2 + 64) & 0x100) != 0
        && RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)(a4 + 248), 1u) )
      {
        v37 = *(_DWORD *)(a2 + 44);
        if ( v37 < 0x10 )
        {
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)-1073741789;
          v36 = 1206473LL;
          goto LABEL_55;
        }
        LODWORD(v14) = v14 + 16;
        v43 = v14;
        *(_DWORD *)(a2 + 44) = v37 - 16;
        *(_DWORD *)(a2 + 48) += 16;
        v44 = 1;
        v53 = 1;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)(v16 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a4 + 168) + 216LL);
        *(_DWORD *)(v16 + 12) = *(_DWORD *)(*(_QWORD *)(a4 + 168) + 220LL);
        *(_BYTE *)(a2 + 33) = 0;
      }
      else if ( ((**(_DWORD **)(a2 + 64) & 0x400) == 0
              || !RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(a4 + 248), 1u))
             && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
      {
        RtlEqualUnicodeString(&v59, (PCUNICODE_STRING)(a4 + 248), 1u);
      }
    }
    v26 = v44;
    if ( v44 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v16 = 1LL;
      *(_DWORD *)(v11 + 32) = v16 - v11;
      *(_BYTE *)(a2 + 33) = 0;
      v45 = (v16 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    }
  }
  else
  {
    v26 = v44;
  }
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v11 = 1LL;
  *(_DWORD *)(v11 + 36) = *(_DWORD *)(a4 + 240);
  *(_QWORD *)(v11 + 24) = *(_QWORD *)(a4 + 32);
  v27 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v27 + 88) )
  {
    v28 = v52 << *(_BYTE *)(v27 + 480);
  }
  else if ( v48 )
  {
    v38 = v55;
    *(_QWORD *)(v11 + 24) = *(unsigned int *)(v55 + 16);
    v28 = (*(_DWORD *)(v38 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v28 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v11 + 16) = v28;
  *(_DWORD *)(v11 + 8) = 0;
  v29 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v29 + 4) & 4) != 0
    || (v30 = *(_DWORD *)(v29 + 8), (unsigned int)(v30 - 1) <= 2)
    || (unsigned int)(v30 - 6) <= 2 )
  {
    *(_DWORD *)(v11 + 8) = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
    *(_DWORD *)(v11 + 8) |= 2u;
  if ( v26 == 1 )
    *(_DWORD *)(v11 + 8) |= 0x10u;
  *(_DWORD *)(v11 + 40) = 0;
  if ( *(__int16 *)(a4 + 444) < 0 )
    *(_DWORD *)(v11 + 40) = 512;
  if ( *(_BYTE *)(a4 + 444) )
    *(_DWORD *)(v11 + 40) |= 0x800u;
  if ( (*(_WORD *)(a4 + 444) & 0x4000) != 0 )
    *(_DWORD *)(v11 + 40) |= 0x4000u;
  *(_DWORD *)(v11 + 8) |= a5;
  v31 = *(_QWORD *)(a2 + 16);
  if ( v31 )
    *(_DWORD *)(v31 + 4) = v11 - v31;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_DWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v11;
  *(_QWORD *)(a2 + 24) = v11 + (unsigned int)v14;
  ++*(_DWORD *)(a2 + 40);
  return v9;
}
