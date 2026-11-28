/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C014657C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  LONGLONG *v5; // r12
  PVOID *v6; // r13
  __int64 v7; // r15
  LONGLONG v8; // rax
  __int64 v9; // rdi
  ULONG v10; // eax
  LONGLONG v11; // r12
  ULONG v12; // edi
  __int64 v13; // r9
  LONGLONG v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v18; // r8
  __int64 v19; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v21; // [rsp+68h] [rbp-70h]
  __int64 v22; // [rsp+70h] [rbp-68h] BYREF
  __int64 v23; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v25; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v26[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v27; // [rsp+E8h] [rbp+10h] BYREF
  int v28; // [rsp+F0h] [rbp+18h]
  LONGLONG v29; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193408LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v18 = 1193409LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 184);
    v5 = *(LONGLONG **)(v4 + 32);
    v6 = *(PVOID **)(a2 + 112);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v20,
                         &v22,
                         (__int64)&v19,
                         (__int64)&v23,
                         1) == 1
      || (*(_DWORD *)(v22 + 4) & 4) == 0 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193436LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1193437LL;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v23 || (*(_DWORD *)(v23 + 4) & 0x2000) == 0 )
      {
        v7 = v19;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v19, 0);
        v8 = *v5;
        if ( *v5 > *(_QWORD *)(v7 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1193466LL);
          v28 = -1073741811;
          v7 = v19;
        }
        else
        {
          v21 = v8 - 1;
          if ( v8 )
          {
            v9 = (v8 - 1) >> *(_DWORD *)(v20 + 480);
            NtfsPreloadAllocationInternal(a1, v7, 0, v9, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v9, 0LL, 0LL, 0LL, 0LL, &v24, &v27);
            v10 = v27;
          }
          else
          {
            v10 = 0;
            v27 = 0;
          }
          *v6 = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v10 + 2), 0x6646744Eu);
          v11 = *v5;
          v21 = v11;
          v12 = 0;
          if ( v11 )
          {
            while ( v12 <= v27 )
            {
              NtfsGetNextNtfsMcbEntry(v7 + 384, &v24, v12, v26, &v25, &v29);
              v13 = v20;
              v14 = v29 << *(_BYTE *)(v20 + 480);
              v29 = v14;
              if ( v14 > v11 )
                v14 = v11;
              v29 = v14;
              v15 = 2 * v12;
              *((_QWORD *)*v6 + v15) = v14;
              *((_QWORD *)*v6 + (unsigned int)(v15 + 1)) = v25 << *(_BYTE *)(v13 + 480);
              v11 -= v29;
              v21 = v11;
              ++v12;
            }
          }
          *((_QWORD *)*v6 + 2 * v12) = 0LL;
          v28 = 0;
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
        if ( NtfsStatusDebugFlags && v28 )
          NtfsStatusTraceAndDebugInternal(a1, v28, 1193553LL);
        v16 = v28;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v28, a2 != 0, v28 >= 0);
        return v16;
      }
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193448LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1193449LL;
        goto LABEL_36;
      }
    }
  }
  return v16;
}
