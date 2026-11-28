/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C015C200
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  LONGLONG *v7; // r15
  PVOID *v8; // r12
  __int64 v9; // r9
  __int64 v10; // r14
  LONGLONG v11; // rax
  __int64 v12; // r13
  LONGLONG v13; // rbx
  ULONG v14; // eax
  LONGLONG v15; // r15
  ULONG v16; // ebx
  LONGLONG v17; // rdx
  __int64 v18; // r8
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
  unsigned int v32; // [rsp+F0h] [rbp+18h]
  LONGLONG v33; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193517LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v22 = 1193518LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193545LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1193546LL;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v27 || (*(_DWORD *)(v27 + 4) & 0x2000) == 0 )
      {
        v10 = v23;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
        v11 = *v7;
        if ( *v7 > *(_QWORD *)(v10 + 32) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1193575LL);
          v32 = -1073741811;
          v10 = v23;
        }
        else
        {
          v25 = v11 - 1;
          if ( v11 )
          {
            v12 = v24;
            v13 = (v11 - 1) >> *(_DWORD *)(v24 + 480);
            NtfsPreloadAllocation(a1, v10, v13, 0x7FFFFFFFFFFFFFFFLL);
            NtfsLookupNtfsMcbEntryWithSyncFlag(v10 + 384, v13, 0LL, 0LL, 0LL, 0LL, &v28, &v31);
            v14 = v31;
          }
          else
          {
            v14 = 0;
            v31 = 0;
            v12 = v24;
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
              v17 = v33 << *(_BYTE *)(v12 + 480);
              v33 = v17;
              if ( v17 > v15 )
                v17 = v15;
              v33 = v17;
              v18 = 2 * v16;
              *((_QWORD *)*v8 + v18) = v17;
              *((_QWORD *)*v8 + (unsigned int)(v18 + 1)) = v29 << *(_BYTE *)(v12 + 480);
              v15 -= v33;
              v25 = v15;
              ++v16;
            }
          }
          *((_QWORD *)*v8 + 2 * v16) = 0LL;
          v32 = 0;
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
        if ( (_BYTE)NtfsStatusDebugFlags && v32 )
          NtfsStatusTraceAndDebugInternal(a1, v32, 1193662LL);
        v20 = v32;
        LOBYTE(v19) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v32, v19, (v32 & 0x80000000) == 0);
        return v20;
      }
      v20 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193557LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1193558LL;
        goto LABEL_36;
      }
    }
  }
  return v20;
}
