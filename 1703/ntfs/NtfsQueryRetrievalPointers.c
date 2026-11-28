/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C014178C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  LONGLONG *v7; // r12
  PVOID *v8; // r13
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // r8
  LONGLONG v12; // rax
  LONGLONG v13; // rbx
  ULONG v14; // eax
  LONGLONG v15; // r12
  ULONG v16; // ebx
  __int64 v17; // r9
  LONGLONG v18; // rdx
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v22; // r8
  __int64 v23; // [rsp+58h] [rbp-80h] BYREF
  __int64 v24; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v25; // [rsp+68h] [rbp-70h]
  __int64 v26; // [rsp+70h] [rbp-68h] BYREF
  __int64 v27; // [rsp+78h] [rbp-60h] BYREF
  __int64 v28; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v29; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v30[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v31; // [rsp+E8h] [rbp+10h] BYREF
  int v32; // [rsp+F0h] [rbp+18h]
  LONGLONG v33; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193439LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v22 = 1193440LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    }
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
    v7 = *(LONGLONG **)(v6 + 32);
    v8 = *(PVOID **)(a2 + 112);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)&v24,
                         &v26,
                         (__int64)&v23,
                         (__int64)&v27,
                         1) == 1
      || (*(_DWORD *)(v26 + 4) & 4) == 0 )
    {
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193467LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v22 = 1193468LL;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v27 || (*(_DWORD *)(v27 + 4) & 0x2000) == 0 )
      {
        v10 = v23;
        NtfsAcquireExclusiveScbEx(a1, v23, 0);
        v12 = *v7;
        if ( *v7 > *(_QWORD *)(v10 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1193497LL);
          v32 = -1073741811;
          v10 = v23;
        }
        else
        {
          v25 = v12 - 1;
          if ( v12 )
          {
            v13 = (v12 - 1) >> *(_DWORD *)(v24 + 480);
            NtfsPreloadAllocation(a1, v10, v13, 0x7FFFFFFFFFFFFFFFLL);
            NtfsLookupNtfsMcbEntryWithSyncFlag(v10 + 384, v13, 0LL, 0LL, 0LL, 0LL, &v28, &v31);
            v14 = v31;
          }
          else
          {
            v14 = 0;
            v31 = 0;
          }
          *v8 = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v14 + 2), 0x6646744Eu);
          v15 = *v7;
          v25 = v15;
          v16 = 0;
          if ( v15 )
          {
            while ( v16 <= v31 )
            {
              NtfsGetNextNtfsMcbEntry(v10 + 384, &v28, v16, v30, &v29, &v33);
              v17 = v24;
              v18 = v33 << *(_BYTE *)(v24 + 480);
              v33 = v18;
              if ( v18 > v15 )
                v18 = v15;
              v33 = v18;
              v11 = 2 * v16;
              *((_QWORD *)*v8 + v11) = v18;
              *((_QWORD *)*v8 + (unsigned int)(v11 + 1)) = v29 << *(_BYTE *)(v17 + 480);
              v15 -= v33;
              v25 = v15;
              ++v16;
            }
          }
          *((_QWORD *)*v8 + 2 * v16) = 0LL;
          v32 = 0;
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168), v11);
        if ( NtfsStatusDebugFlags && v32 )
          NtfsStatusTraceAndDebugInternal(a1, v32, 1193584LL);
        v20 = v32;
        LOBYTE(v19) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v32, v19, v32 >= 0);
        return v20;
      }
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193479LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v22 = 1193480LL;
        goto LABEL_36;
      }
    }
  }
  return v20;
}
