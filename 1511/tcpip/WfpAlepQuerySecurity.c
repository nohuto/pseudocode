/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C00B9BE8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleFindRemoteEndpoint @ 0x1C00161D0 (WfpAleFindRemoteEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01471F4 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  __int64 RemoteEndpoint; // rdi
  char v8; // r15
  _LIST_ENTRY *Blink; // rax
  int v10; // eax
  __int16 v12; // r8
  __int16 v13; // ax
  __int64 Flink; // r9
  __int16 v15; // dx
  int v16; // r8d
  __int64 TokenById; // rax
  __int64 v18; // rax
  struct _LOCK_STATE_EX *v19; // [rsp+48h] [rbp-31h]
  __int64 v20; // [rsp+70h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *(_DWORD *)(a1 + 24);
  v23 = 0LL;
  v24 = 0LL;
  v6 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a1;
  RemoteEndpoint = 0LL;
  v8 = 0;
  if ( v3 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v12 = *(_WORD *)(a2 + 10);
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v13 = 2;
      a1 = a2 + 12;
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v13 = 2;
      a1 = a2 + 28;
    }
    else
    {
      v13 = 23;
    }
    Flink = (__int64)v6[18].Linkage.Flink;
    if ( !Flink || (v15 = WORD1(v6[1].Signature)) == 0 )
    {
      v16 = -1073741811;
      goto LABEL_58;
    }
    LOBYTE(v19) = 0;
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v13,
                       v3,
                       Flink,
                       v15,
                       (struct _LOCK_STATE_EX *)a1,
                       v12,
                       (__int64)&v24,
                       0,
                       v19,
                       0,
                       &v23);
    if ( RemoteEndpoint )
      goto LABEL_24;
    if ( !v23 )
    {
      RemoteEndpoint = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_26;
    }
    v6 = v23;
    if ( *(_DWORD *)(a2 + 136) )
      _InterlockedOr((volatile signed __int32 *)&v23[10].Linkage.Blink, 1u);
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
    goto LABEL_5;
  if ( !v6[9].Linkage.Flink )
  {
    v16 = -1073741275;
LABEL_58:
    RemoteEndpoint = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepQuerySecurity", v16);
    goto LABEL_24;
  }
  WfpAleQueryPeerTokenInformation(v6, &v21, &v20);
  if ( v20 )
  {
    TokenById = WfpAleQueryTokenById(v20, *(unsigned int *)(a2 + 136), 2LL);
    RemoteEndpoint = TokenById;
    if ( TokenById && (_DWORD)TokenById != -1073741275 )
      goto LABEL_24;
    RemoteEndpoint = 0LL;
  }
  if ( !v21 )
  {
LABEL_51:
    v8 = 1;
LABEL_5:
    Blink = v6[5].Linkage.Blink;
    if ( Blink )
      *(_DWORD *)a3 = Blink->Blink;
    if ( ((__int64)v6[7].Linkage.Flink & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    v10 = (int)v6[7].Linkage.Flink;
    if ( (v10 & 0x2000000) != 0 || (v10 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( ((__int64)v6[7].Linkage.Flink & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 40) = HIDWORD(v6[10].Linkage.Blink);
    if ( v8 )
    {
      if ( ((__int64)v6[1].Linkage.Blink & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v6[7], 8u);
      _InterlockedOr((volatile signed __int32 *)&v6[10].Linkage.Blink, 1u);
      if ( ((__int64)v6[1].Linkage.Blink & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)&v6[1].Linkage.Blink, 0xBFFFFFFF);
    }
    RtlAcquireWriteLock((__int64)v6, &LockHandle);
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[7].Signature;
        _InterlockedOr((volatile signed __int32 *)&v6[10].Linkage.Blink, 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[8].Linkage.Flink;
        _InterlockedOr((volatile signed __int32 *)&v6[10].Linkage.Blink, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v6[7], 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)&v6[8].Linkage.Blink;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_24;
  }
  v18 = WfpAleQueryTokenById(v21, *(unsigned int *)(a2 + 136), 2LL);
  RemoteEndpoint = v18;
  if ( !v18 || (_DWORD)v18 == -1073741275 )
  {
    RemoteEndpoint = 0LL;
    goto LABEL_51;
  }
LABEL_24:
  if ( v23 )
    WfpAleDecrementWaitRef((__int64)&v23[4].Linkage.Blink);
LABEL_26:
  if ( RemoteEndpoint )
    WfpReportError(RemoteEndpoint, (int)"WfpAlepQuerySecurity");
  return RemoteEndpoint;
}
