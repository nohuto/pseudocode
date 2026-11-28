/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v8; // r11
  unsigned int v9; // edi
  int v10; // r9d
  _WORD *v11; // r15
  int v12; // r10d
  __int64 v13; // r14
  unsigned __int16 *v14; // rcx
  unsigned __int16 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // rbx
  size_t v18; // rbx
  unsigned int v19; // r12d
  unsigned int v20; // eax
  _WORD *v21; // rdi
  unsigned __int64 v22; // rbx
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r15d
  unsigned int v31; // r12d
  unsigned int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // eax
  __int64 v35; // rdx
  char NextNtfsMcbEntry; // al
  char v37; // al
  __int64 v38; // rcx
  unsigned int v39; // eax
  ULONG v41; // [rsp+58h] [rbp-110h] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-10Ch]
  unsigned int v43; // [rsp+60h] [rbp-108h]
  unsigned __int64 v44; // [rsp+68h] [rbp-100h]
  LONGLONG v45; // [rsp+70h] [rbp-F8h] BYREF
  LONGLONG v46; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v47; // [rsp+80h] [rbp-E8h] BYREF
  int v48; // [rsp+88h] [rbp-E0h]
  LONGLONG v49; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+98h] [rbp-D0h]
  int v51; // [rsp+A0h] [rbp-C8h]
  int v52[2]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-B8h]
  __int64 v54; // [rsp+B8h] [rbp-B0h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-A8h] BYREF
  _UNICODE_STRING String1; // [rsp+D0h] [rbp-98h] BYREF
  _UNICODE_STRING v57; // [rsp+E0h] [rbp-88h] BYREF
  WCHAR SourceString[8]; // [rsp+F0h] [rbp-78h] BYREF
  WCHAR v59[8]; // [rsp+100h] [rbp-68h] BYREF
  WCHAR v60[8]; // [rsp+110h] [rbp-58h] BYREF

  v53 = a3;
  v8 = a1;
  v47 = a1;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v50 = 0LL;
  v12 = a5 & 4;
  v13 = *(_QWORD *)(a2 + 24);
  v14 = (unsigned __int16 *)(a4 + 248);
  v15 = *(_WORD *)(a4 + 248);
  if ( !v15 && *(_DWORD *)(a4 + 240) == 128 )
    goto LABEL_36;
  v16 = *(_DWORD *)(a4 + 240);
  if ( v16 != 160 )
    goto LABEL_4;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) != 0 && v15 == 8 )
  {
    v14 = (unsigned __int16 *)(a4 + 248);
    if ( **(_QWORD **)(a4 + 256) == *(_QWORD *)L"$I30" )
    {
LABEL_36:
      v18 = 0LL;
      goto LABEL_7;
    }
  }
  else
  {
    v14 = (unsigned __int16 *)(a4 + 248);
  }
LABEL_4:
  v11 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4712LL) + 160LL * ((v16 >> 4) - 1));
  v17 = -1LL;
  do
    ++v17;
  while ( v11[v17] );
  v18 = (unsigned int)(2 * v17);
  v10 = v18 + v15 + 4;
LABEL_7:
  v19 = (v10 + 55) & 0xFFFFFFF8;
  v43 = v19;
  v20 = *(_DWORD *)(a2 + 44);
  if ( v20 < v19 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1207022LL);
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v20 - v19;
  *(_DWORD *)(a2 + 48) += v19;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v13 + 44) = v10;
  if ( v10 )
  {
    *(_WORD *)(v13 + 48) = 58;
    v44 = v13 + 50;
    memmove((void *)(v13 + 50), *(const void **)(a4 + 256), *v14);
    v21 = (_WORD *)(*(unsigned __int16 *)(a4 + 248) + v13 + 50);
    *v21++ = 58;
    memmove(v21, v11, v18);
    v22 = ((unsigned __int64)v21 + v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v44 = v22;
    v9 = 0;
    v12 = a5 & 4;
    v8 = v47;
  }
  else
  {
    v22 = (v13 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    v44 = v22;
  }
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v13 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v12 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocation(v8, a4, 0LL, a6);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v52, &v46, &v45, &v47, &v41) )
    {
      v30 = 0;
      v48 = 0;
      v31 = v19 + 24;
      v43 = v31;
      v32 = *(_DWORD *)(a2 + 44);
      if ( v32 < 0x18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1207165LL);
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(_DWORD *)(a2 + 44) = v32 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v22 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        v49 = *(_QWORD *)v52 - v45;
        *(_QWORD *)(v22 + 16) = *(_QWORD *)v52 - v45;
        *(_DWORD *)(v22 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v33 = 0;
        v42 = 0;
        while ( 1 )
        {
          v34 = *(_DWORD *)(a2 + 44);
          if ( v34 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v34 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v35 = 2LL * v33;
          *(_QWORD *)(v22 + 8 * v35 + 24) = v49 + v45;
          *(_QWORD *)(v22 + 8 * v35 + 32) = v46;
          v48 = ++v30;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v46 != -1 )
          {
            v50 += v45;
            v54 = v50;
          }
          v42 = v33 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v47, ++v41, &v49, &v46, &v45);
          v33 = v42;
          if ( !NextNtfsMcbEntry )
          {
            v41 = 0;
            v37 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v47, 0xFFFFFFFF, &v49, &v46, &v45);
            v33 = v42;
            if ( !v37 )
            {
              v41 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v38 = 16LL * v30;
              v19 = v38 + v31;
              v43 = v19;
              *(_DWORD *)(v22 + 8) = v30;
              *(_DWORD *)(v13 + 12) = v22 - v13;
              *(_BYTE *)(a2 + 33) = 0;
              v22 = (v38 + v22 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v44 = v22;
              goto LABEL_48;
            }
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1207220LL);
          return (unsigned int)-1073741789;
        }
      }
      return (unsigned int)-1073741789;
    }
LABEL_48:
    v12 = a5 & 4;
  }
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v13 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( (**(_DWORD **)(a2 + 64) & 0x80u) != 0 )
  {
    if ( *(_DWORD *)(a4 + 240) == 256 )
    {
      wcscpy((wchar_t *)SourceString, L"$DSC");
      wcscpy((wchar_t *)v59, L"$EFS");
      wcscpy((wchar_t *)v60, L"$TXF");
      RtlInitUnicodeString(&DestinationString, SourceString);
      RtlInitUnicodeString(&String1, v59);
      RtlInitUnicodeString(&v57, v60);
      if ( (**(_DWORD **)(a2 + 64) & 0x100) != 0
        && RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)(a4 + 248), 1u) )
      {
        v39 = *(_DWORD *)(a2 + 44);
        if ( v39 < 0x10 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1207337LL);
            return (unsigned int)-1073741789;
          }
          return (unsigned int)-1073741789;
        }
        v19 += 16;
        v43 = v19;
        *(_DWORD *)(a2 + 44) = v39 - 16;
        *(_DWORD *)(a2 + 48) += 16;
        v23 = 1;
        v51 = 1;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)(v22 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a4 + 168) + 216LL);
        *(_DWORD *)(v22 + 12) = *(_DWORD *)(*(_QWORD *)(a4 + 168) + 220LL);
        *(_BYTE *)(a2 + 33) = 0;
        v12 = a5 & 4;
LABEL_73:
        if ( v23 == 1 )
        {
          *(_BYTE *)(a2 + 33) = 1;
          *(_QWORD *)v22 = 1LL;
          *(_DWORD *)(v13 + 32) = v22 - v13;
          *(_BYTE *)(a2 + 33) = 0;
          v44 = (v22 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
        }
        goto LABEL_13;
      }
      if ( ((**(_DWORD **)(a2 + 64) & 0x400) == 0 || !RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(a4 + 248), 1u))
        && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
      {
        RtlEqualUnicodeString(&v57, (PCUNICODE_STRING)(a4 + 248), 1u);
      }
      v12 = a5 & 4;
    }
    v23 = 0;
    goto LABEL_73;
  }
  v23 = 0;
LABEL_13:
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v13 = 1LL;
  *(_DWORD *)(v13 + 36) = *(_DWORD *)(a4 + 240);
  *(_QWORD *)(v13 + 24) = *(_QWORD *)(a4 + 32);
  v24 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v24 + 88) )
  {
    v26 = v50 << *(_BYTE *)(v24 + 480);
  }
  else if ( v12 )
  {
    v25 = v53;
    *(_QWORD *)(v13 + 24) = *(unsigned int *)(v53 + 16);
    v26 = (*(_DWORD *)(v25 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v26 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v13 + 16) = v26;
  *(_DWORD *)(v13 + 8) = 0;
  v27 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v27 + 4) & 4) != 0
    || (v28 = *(_DWORD *)(v27 + 8), (unsigned int)(v28 - 1) <= 2)
    || (unsigned int)(v28 - 6) <= 2 )
  {
    *(_DWORD *)(v13 + 8) = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
    *(_DWORD *)(v13 + 8) |= 2u;
  if ( v23 == 1 )
    *(_DWORD *)(v13 + 8) |= 0x10u;
  *(_DWORD *)(v13 + 40) = 0;
  if ( *(__int16 *)(a4 + 444) < 0 )
    *(_DWORD *)(v13 + 40) = 512;
  if ( *(_BYTE *)(a4 + 444) )
    *(_DWORD *)(v13 + 40) |= 0x800u;
  if ( (*(_WORD *)(a4 + 444) & 0x4000) != 0 )
    *(_DWORD *)(v13 + 40) |= 0x4000u;
  *(_DWORD *)(v13 + 8) |= a5;
  v29 = *(_QWORD *)(a2 + 16);
  if ( v29 )
    *(_DWORD *)(v29 + 4) = v13 - v29;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v13 - *(_QWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v13;
  *(_QWORD *)(a2 + 24) = v13 + v19;
  ++*(_DWORD *)(a2 + 40);
  return v9;
}
