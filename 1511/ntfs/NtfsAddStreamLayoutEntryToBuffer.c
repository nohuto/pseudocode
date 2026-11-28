/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B9C10
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        __int64 a6)
{
  __int64 v8; // r10
  unsigned int v9; // r12d
  int v10; // edx
  bool v11; // r9
  __int64 v12; // r14
  unsigned __int16 v13; // r8
  size_t v14; // rdi
  unsigned int v15; // r13d
  unsigned int v16; // eax
  __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  int v19; // esi
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // rdx
  char NextNtfsMcbEntry; // al
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  _WORD *v32; // rsi
  unsigned int v33; // r11d
  void *v34; // rcx
  __int64 v35; // rdi
  ULONG v37; // [rsp+54h] [rbp-84h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v40; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-68h]
  LONGLONG v42; // [rsp+78h] [rbp-60h] BYREF
  __int64 v43; // [rsp+80h] [rbp-58h]
  int v44; // [rsp+88h] [rbp-50h]
  __int64 v45; // [rsp+90h] [rbp-48h] BYREF
  int v46[2]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-38h]

  v8 = a1;
  v9 = 0;
  v10 = 0;
  Src = 0LL;
  v43 = 0LL;
  v11 = (Size & 4) != 0;
  v12 = *(_QWORD *)(a2 + 24);
  v13 = *(_WORD *)(a4 + 248);
  if ( !v13 && *(_DWORD *)(a4 + 240) == 128
    || (v33 = *(_DWORD *)(a4 + 240), v33 == 160)
    && (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) != 0
    && v13 == 8
    && **(_QWORD **)(a4 + 256) == *(_QWORD *)L"$I30" )
  {
    v14 = (unsigned int)Size;
  }
  else
  {
    v34 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4656LL) + 160LL * ((v33 >> 4) - 1));
    Src = v34;
    v35 = -1LL;
    do
      ++v35;
    while ( *((_WORD *)v34 + v35) );
    v14 = (unsigned int)(2 * v35);
    v10 = v14 + v13 + 4;
  }
  v15 = (v10 + 55) & 0xFFFFFFF8;
  v41 = v15;
  v16 = *(_DWORD *)(a2 + 44);
  if ( v16 < v15 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1205272);
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v16 - v15;
  *(_DWORD *)(a2 + 48) += v15;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v12 + 44) = v10;
  if ( v10 )
  {
    *(_WORD *)(v12 + 48) = 58;
    memmove((void *)(v12 + 50), *(const void **)(a4 + 256), *(unsigned __int16 *)(a4 + 248));
    v32 = (_WORD *)(*(unsigned __int16 *)(a4 + 248) + v12 + 50);
    *v32++ = 58;
    memmove(v32, Src, v14);
    v17 = (__int64)v32 + v14 + 7;
    v11 = (Size & 4) != 0;
    v8 = a1;
  }
  else
  {
    v17 = v12 + 55;
  }
  v18 = v17 & 0xFFFFFFFFFFFFFFF8uLL;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v12 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v11 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocation(v8, a4, 0LL, a6);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v46, &v42, &v40, &v45, &v37) )
    {
      v19 = 0;
      v44 = 0;
      v20 = v15 + 24;
      v41 = v20;
      v21 = *(_DWORD *)(a2 + 44);
      if ( v21 < 0x18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1205415);
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        *(_DWORD *)(a2 + 44) = v21 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v18 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v46 - v40);
        *(_QWORD *)(v18 + 16) = *(_QWORD *)v46 - v40;
        *(_DWORD *)(v18 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v22 = 0;
        v38 = 0;
        while ( 1 )
        {
          v23 = *(_DWORD *)(a2 + 44);
          if ( v23 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v23 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v24 = 2LL * v22;
          *(_QWORD *)(v18 + 8 * v24 + 24) = (char *)Src + v40;
          *(_QWORD *)(v18 + 8 * v24 + 32) = v42;
          v44 = ++v19;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v42 != -1 )
          {
            v43 += v40;
            v47 = v43;
          }
          v38 = v22 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v45, ++v37, (LONGLONG *)&Src, &v42, &v40);
          v22 = v38;
          if ( !NextNtfsMcbEntry )
          {
            v37 = 0;
            v26 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v45, 0xFFFFFFFF, (LONGLONG *)&Src, &v42, &v40);
            v22 = v38;
            if ( !v26 )
            {
              v37 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v15 = v20 + 16 * v19;
              v41 = v15;
              *(_DWORD *)(v18 + 8) = v19;
              *(_DWORD *)(v12 + 12) = v18 - v12;
              *(_BYTE *)(a2 + 33) = 0;
              goto LABEL_18;
            }
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1205470);
          return (unsigned int)-1073741789;
        }
      }
      return (unsigned int)-1073741789;
    }
LABEL_18:
    v11 = (Size & 4) != 0;
  }
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v12 = 1LL;
  *(_QWORD *)(v12 + 32) = 0LL;
  *(_QWORD *)(v12 + 24) = *(_QWORD *)(a4 + 32);
  v27 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v27 + 88) )
  {
    v28 = v43 << *(_BYTE *)(v27 + 472);
  }
  else if ( v11 )
  {
    *(_QWORD *)(v12 + 24) = *(unsigned int *)(a3 + 16);
    v28 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v28 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v12 + 16) = v28;
  *(_DWORD *)(v12 + 8) = 0;
  v29 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v29 + 4) & 4) != 0
    || (v30 = *(_DWORD *)(v29 + 8), (unsigned int)(v30 - 1) <= 2)
    || (unsigned int)(v30 - 6) <= 2 )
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
  *(_DWORD *)(v12 + 8) |= Size;
  v31 = *(_QWORD *)(a2 + 16);
  if ( v31 )
    *(_DWORD *)(v31 + 4) = v12 - v31;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v12 - *(_DWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v12 + v15;
  ++*(_DWORD *)(a2 + 40);
  return v9;
}
