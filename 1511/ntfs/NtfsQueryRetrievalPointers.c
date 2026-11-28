/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C0124CA4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  LONGLONG *v7; // r12
  __int64 v8; // r9
  __int64 v9; // r15
  LONGLONG v10; // rax
  __int64 v11; // r13
  ULONG v12; // eax
  PVOID PoolWithTag; // rax
  _QWORD *v14; // r9
  LONGLONG v15; // r12
  ULONG v16; // edi
  LONGLONG v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // edi
  int v22; // r8d
  __int64 v23; // [rsp+50h] [rbp-88h] BYREF
  ULONG v24; // [rsp+58h] [rbp-80h]
  __int64 v25; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v26; // [rsp+68h] [rbp-70h]
  __int64 v27; // [rsp+70h] [rbp-68h] BYREF
  __int64 v28; // [rsp+78h] [rbp-60h] BYREF
  LONGLONG v29; // [rsp+80h] [rbp-58h] BYREF
  __int64 v30; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v31[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v32; // [rsp+E8h] [rbp+10h] BYREF
  _QWORD *v33; // [rsp+F0h] [rbp+18h]
  LONGLONG v34; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192781);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v22 = 1192782;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v22);
    }
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
    v7 = *(LONGLONG **)(v6 + 32);
    v33 = *(_QWORD **)(a2 + 112);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)&v25,
                         &v27,
                         (__int64)&v23,
                         (__int64)&v30,
                         1) == 1
      || (*(_DWORD *)(v27 + 4) & 4) == 0 )
    {
      v20 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192809);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1192810;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v30 || (*(_DWORD *)(v30 + 4) & 0x2000) == 0 )
      {
        v9 = v23;
        NtfsAcquireExclusiveScbEx(a1, v23, 0);
        v10 = *v7;
        if ( *v7 > *(_QWORD *)(v9 + 32) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1192839);
          LODWORD(v33) = -1073741811;
          v9 = v23;
        }
        else
        {
          v26 = v10 - 1;
          if ( v10 )
          {
            v11 = v25;
            NtfsLookupNtfsMcbEntryWithSyncFlag(
              v9 + 384,
              (v10 - 1) >> *(_DWORD *)(v25 + 472),
              0LL,
              0LL,
              0LL,
              0LL,
              &v28,
              &v32);
            v12 = v32;
          }
          else
          {
            v12 = 0;
            v32 = 0;
            v11 = v25;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v12 + 2), 0x6646744Eu);
          v14 = v33;
          *v33 = PoolWithTag;
          v15 = *v7;
          v26 = v15;
          v16 = 0;
          v24 = 0;
          if ( v15 )
          {
            while ( v16 <= v32 )
            {
              NtfsGetNextNtfsMcbEntry(v9 + 384, &v28, v16, v31, &v29, &v34);
              v17 = v34 << *(_BYTE *)(v11 + 472);
              v34 = v17;
              if ( v17 > v15 )
                v17 = v15;
              v34 = v17;
              v18 = 2 * v16;
              v14 = v33;
              *(_QWORD *)(*v33 + 8 * v18) = v17;
              *(_QWORD *)(*v14 + 8LL * (unsigned int)(v18 + 1)) = v29 << *(_BYTE *)(v11 + 472);
              v15 -= v34;
              v26 = v15;
              v24 = ++v16;
            }
          }
          *(_QWORD *)(*v14 + 16LL * v16) = 0LL;
          LODWORD(v33) = 0;
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
        if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v33 )
          NtfsStatusTraceAndDebugInternal(a1, (NTSTATUS)v33, 1192913);
        v20 = (unsigned int)v33;
        LOBYTE(v19) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, (int)v33, v19, (int)v33 >= 0);
        return v20;
      }
      v20 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192821);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1192822;
        goto LABEL_36;
      }
    }
  }
  return v20;
}
