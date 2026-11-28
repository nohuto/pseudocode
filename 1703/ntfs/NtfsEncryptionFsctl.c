/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C01B40BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // r13
  int v12; // eax
  unsigned __int32 v13; // esi
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  volatile void *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  signed __int32 v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r9
  char v26; // [rsp+90h] [rbp-98h]
  int v27; // [rsp+94h] [rbp-94h]
  __int64 v28; // [rsp+A0h] [rbp-88h]
  __int64 v29; // [rsp+A8h] [rbp-80h]
  PVOID Address; // [rsp+B0h] [rbp-78h]
  __int64 v31; // [rsp+B8h] [rbp-70h]
  __int64 v32; // [rsp+C0h] [rbp-68h]
  __int64 v33; // [rsp+D8h] [rbp-50h]
  unsigned int Length; // [rsp+140h] [rbp+18h]

  v6 = 0;
  v29 = *(_QWORD *)(a2 + 184);
  v26 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = *(_QWORD *)(v29 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v32 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v28 = v11;
    if ( !v10 )
      goto LABEL_54;
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v12 = 1;
    v11 = v28;
    v9 = v31;
  }
  if ( (unsigned int)(v12 - 2) > 1 || (*(_DWORD *)(v8 + 184) & 0x80000) != 0 )
  {
LABEL_54:
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201906LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1201907LL;
      goto LABEL_58;
    }
    return v13;
  }
  if ( *(_BYTE *)(v9 + 842) >= 2u )
  {
    if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
    {
      v15 = *(_QWORD *)(v11 + 304);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v16 = *(_QWORD *)(v11 + 304);
        if ( (*(_DWORD *)(v16 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
          v13 = -1072103362;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 1201947LL);
          LOBYTE(v17) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, v17, 0);
          if ( NtfsStatusDebugFlags )
          {
            v14 = 1201948LL;
            goto LABEL_58;
          }
          return v13;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      }
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v29 + 8);
      v18 = *(volatile void **)(v29 + 32);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v18, *(unsigned int *)(v29 + 16), 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v11 + 104) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)v18, v11, 1u);
        v26 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v20 = *(_DWORD *)(v8 + 496);
      if ( (v20 & 0x10000) != 0 )
        v21 = -1073741202;
      else
        v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v27 = v21;
      if ( v21 >= 0 )
      {
        v33 = *(_QWORD *)(v8 + 488);
        if ( qword_1C007F248 )
        {
          v27 = _guard_dispatch_icall_fptr();
          if ( v27 >= 0 && !v33 && *(_QWORD *)(v8 + 488) )
            *(_DWORD *)(v8 + 184) &= ~0x1000000u;
          _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8712));
          *(_QWORD *)(a2 + 56) = Length;
          v22 = v27;
        }
        else
        {
          v22 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202096LL);
          v27 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v22, 1);
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v21, 1202010LL);
      }
      if ( v26 )
      {
        v23 = v28;
        if ( *(_WORD *)v28 != 1794 )
          v23 = *(_QWORD *)(v28 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v32 + 168), v19);
      if ( NtfsStatusDebugFlags && v27 )
        NtfsStatusTraceAndDebugInternal(a1, v27, 1202129LL);
      v13 = v27;
      LOBYTE(v6) = v27 >= 0;
      LOBYTE(v24) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, v24, v6);
      return v13;
    }
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201928LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1201929LL;
      goto LABEL_58;
    }
  }
  else
  {
    v13 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1201916LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1201917LL;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    }
  }
  return v13;
}
