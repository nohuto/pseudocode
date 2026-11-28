/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C019AA4C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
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
  int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  volatile void *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  NTSTATUS v21; // eax
  unsigned int v22; // esi
  __int64 v23; // r9
  char v25; // [rsp+80h] [rbp-88h]
  NTSTATUS v26; // [rsp+84h] [rbp-84h]
  __int64 v27; // [rsp+90h] [rbp-78h]
  __int64 v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  PVOID Address; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  unsigned int Length; // [rsp+120h] [rbp+18h]

  v6 = 0;
  v28 = *(_QWORD *)(a2 + 184);
  v25 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = *(_QWORD *)(v28 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v29 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v27 = v11;
    if ( !v10 )
      goto LABEL_48;
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v12 = 1;
    v11 = v27;
    v9 = v31;
  }
  if ( (unsigned int)(v12 - 2) > 1 || (*(_DWORD *)(v8 + 184) & 0x80000) != 0 )
  {
LABEL_48:
    v13 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201177);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1201178;
      goto LABEL_52;
    }
    return v13;
  }
  if ( *(_BYTE *)(v9 + 786) >= 2u )
  {
    if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
    {
      v15 = *(_QWORD *)(v11 + 296);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v16 = *(_QWORD *)(v11 + 296);
        if ( (*(_DWORD *)(v16 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
          v13 = -1072103362;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103362, 1201218);
          LOBYTE(v17) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, v17, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v14 = 1201219;
            goto LABEL_52;
          }
          return v13;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      }
      Address = NtfsMapUserBuffer(a2, 16);
      Length = *(_DWORD *)(v28 + 8);
      v18 = *(volatile void **)(v28 + 32);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v18, *(unsigned int *)(v28 + 16), 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v11 + 104) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)v18, v11, 1u);
        v25 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v20 = *(_DWORD *)(v8 + 496);
      if ( (v20 & 0x10000) != 0 )
        v21 = -1073741202;
      else
        v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v26 = v21;
      if ( v21 >= 0 )
      {
        if ( qword_1C0073FC8 )
        {
          v26 = _guard_dispatch_icall_fptr();
          _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8552));
          *(_QWORD *)(a2 + 56) = Length;
          v22 = v26;
        }
        else
        {
          v22 = -1073741808;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1201357);
          v26 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v22, 1);
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v21, 1201281);
      }
      if ( v25 )
        NtfsReleasePagingResourcePriv(v19, v27);
      NtfsReleaseFcb(a1, *(_QWORD *)(v29 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags && v26 )
        NtfsStatusTraceAndDebugInternal(a1, v26, 1201390);
      v13 = v26;
      LOBYTE(v6) = v26 >= 0;
      LOBYTE(v23) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v26, v23, v6);
      return v13;
    }
    v13 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201199);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1201200;
      goto LABEL_52;
    }
  }
  else
  {
    v13 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 1201187);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1201188;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    }
  }
  return v13;
}
