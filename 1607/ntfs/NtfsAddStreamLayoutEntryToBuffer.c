/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B08A0
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(int a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  int v8; // r11d
  unsigned int v9; // esi
  int v10; // r9d
  bool v11; // r8
  __int64 v12; // r14
  unsigned __int16 v13; // r10
  unsigned int v14; // r12d
  unsigned int v15; // eax
  __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  int v18; // edi
  unsigned int v19; // r12d
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // eax
  __int64 v23; // rdx
  char NextNtfsMcbEntry; // al
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // rcx
  _WORD *v31; // rdi
  unsigned int v32; // edx
  void *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  ULONG v37; // [rsp+54h] [rbp-84h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-70h]
  LONGLONG v41; // [rsp+70h] [rbp-68h] BYREF
  LONGLONG v42; // [rsp+78h] [rbp-60h] BYREF
  unsigned int Size; // [rsp+80h] [rbp-58h]
  int Size_4; // [rsp+84h] [rbp-54h]
  __int64 v45; // [rsp+88h] [rbp-50h]
  __int64 v46; // [rsp+90h] [rbp-48h] BYREF
  int v47[2]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-38h]

  v8 = a1;
  v9 = 0;
  v10 = 0;
  Src = 0LL;
  v45 = 0LL;
  v11 = (a5 & 4) != 0;
  v12 = *(_QWORD *)(a2 + 24);
  v13 = *(_WORD *)(a4 + 248);
  if ( v13 || *(_DWORD *)(a4 + 240) != 128 )
  {
    v32 = *(_DWORD *)(a4 + 240);
    if ( v32 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v13 != 8
      || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30" )
    {
      v33 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4664LL) + 160LL * ((v32 >> 4) - 1));
      Src = v33;
      v34 = -1LL;
      do
        ++v34;
      while ( *((_WORD *)v33 + v34) );
      Size = 2 * v34;
      v10 = 2 * v34 + v13 + 4;
    }
  }
  v14 = (v10 + 55) & 0xFFFFFFF8;
  v40 = v14;
  v15 = *(_DWORD *)(a2 + 44);
  if ( v15 < v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v35 = 1206038LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v35);
    }
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v15 - v14;
  *(_DWORD *)(a2 + 48) += v14;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v12 + 44) = v10;
  if ( v10 )
  {
    *(_WORD *)(v12 + 48) = 58;
    memmove((void *)(v12 + 50), *(const void **)(a4 + 256), *(unsigned __int16 *)(a4 + 248));
    v31 = (_WORD *)(*(unsigned __int16 *)(a4 + 248) + v12 + 50);
    *v31++ = 58;
    memmove(v31, Src, Size);
    v16 = (__int64)&v31[Size / 2 + 3] + 1;
    v11 = (a5 & 4) != 0;
    v8 = a1;
  }
  else
  {
    v16 = v12 + 55;
  }
  v17 = v16 & 0xFFFFFFFFFFFFFFF8uLL;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v12 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v11 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocationInternal(v8, a4, 0, 0, a6, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v47, &v42, &v41, &v46, &v37) )
    {
      v18 = 0;
      Size_4 = 0;
      v19 = v14 + 24;
      v40 = v19;
      v20 = *(_DWORD *)(a2 + 44);
      if ( v20 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v20 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v17 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v47 - v41);
        *(_QWORD *)(v17 + 16) = *(_QWORD *)v47 - v41;
        *(_DWORD *)(v17 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v21 = 0;
        v38 = 0;
        while ( 1 )
        {
          v22 = *(_DWORD *)(a2 + 44);
          if ( v22 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v22 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v23 = 2LL * v21;
          *(_QWORD *)(v17 + 8 * v23 + 24) = (char *)Src + v41;
          *(_QWORD *)(v17 + 8 * v23 + 32) = v42;
          Size_4 = ++v18;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v42 != -1 )
          {
            v45 += v41;
            v48 = v45;
          }
          v38 = v21 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v46, ++v37, (LONGLONG *)&Src, &v42, &v41);
          v21 = v38;
          if ( !NextNtfsMcbEntry )
          {
            v37 = 0;
            v25 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v46, 0xFFFFFFFF, (LONGLONG *)&Src, &v42, &v41);
            v21 = v38;
            if ( !v25 )
            {
              v37 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v14 = v19 + 16 * v18;
              v40 = v14;
              *(_DWORD *)(v17 + 8) = v18;
              *(_DWORD *)(v12 + 12) = v17 - v12;
              *(_BYTE *)(a2 + 33) = 0;
              goto LABEL_17;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v35 = 1206236LL;
        goto LABEL_52;
      }
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1206181LL;
        goto LABEL_52;
      }
      return (unsigned int)-1073741789;
    }
LABEL_17:
    v11 = (a5 & 4) != 0;
  }
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v12 = 1LL;
  *(_QWORD *)(v12 + 32) = 0LL;
  *(_QWORD *)(v12 + 24) = *(_QWORD *)(a4 + 32);
  v26 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v26 + 88) )
  {
    v27 = v45 << *(_BYTE *)(v26 + 480);
  }
  else if ( v11 )
  {
    *(_QWORD *)(v12 + 24) = *(unsigned int *)(a3 + 16);
    v27 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v27 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v12 + 16) = v27;
  *(_DWORD *)(v12 + 8) = 0;
  v28 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v28 + 4) & 4) != 0
    || (v29 = *(_DWORD *)(v28 + 8), (unsigned int)(v29 - 1) <= 2)
    || (unsigned int)(v29 - 6) <= 2 )
  {
    *(_DWORD *)(v12 + 8) = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
    *(_DWORD *)(v12 + 8) |= 2u;
  *(_DWORD *)(v12 + 40) = 0;
  if ( *(__int16 *)(a4 + 444) < 0 )
    *(_DWORD *)(v12 + 40) = 512;
  if ( *(_BYTE *)(a4 + 444) )
    *(_DWORD *)(v12 + 40) |= 0x800u;
  if ( (*(_WORD *)(a4 + 444) & 0x4000) != 0 )
    *(_DWORD *)(v12 + 40) |= 0x4000u;
  *(_DWORD *)(v12 + 8) |= a5;
  v30 = *(_QWORD *)(a2 + 16);
  if ( v30 )
    *(_DWORD *)(v30 + 4) = v12 - v30;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v12 - *(_DWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v12 + v14;
  ++*(_DWORD *)(a2 + 40);
  return v9;
}
