/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C00BD6BC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C007A820 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01506A4 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  int v3; // r10d
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  char v9; // r12
  KSPIN_LOCK v10; // rax
  int v11; // eax
  __int16 v13; // r8
  __int16 v14; // ax
  __int16 v15; // r9
  __int64 v16; // r9
  __int64 RemoteEndpoint; // rax
  int v18; // r8d
  __int64 TokenById; // rax
  __int64 v20; // rax
  struct _LOCK_STATE_EX *v21; // [rsp+20h] [rbp-59h]
  struct _LOCK_STATE_EX *v22; // [rsp+40h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-11h] BYREF
  __int64 v24; // [rsp+70h] [rbp-9h] BYREF
  __int64 v25; // [rsp+78h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v28; // [rsp+F8h] [rbp+7Fh]

  v3 = *((_DWORD *)SpinLock + 6);
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v6 = SpinLock;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( v3 != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    v13 = *(_WORD *)(a2 + 10);
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v14 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v14 = v15;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v14 = 23;
    }
    v16 = v6[60];
    if ( !v16 || !*((_WORD *)v6 + 21) )
    {
      v18 = -1073741811;
      goto LABEL_60;
    }
    LOBYTE(v22) = 0;
    LOWORD(v21) = *((_WORD *)v6 + 21);
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v14,
                       v3,
                       v16,
                       v21,
                       (__int64)SpinLock,
                       v13,
                       (__int64)&v23,
                       v22,
                       0,
                       0,
                       &v27);
    v8 = v27;
    v7 = RemoteEndpoint;
    if ( RemoteEndpoint )
      goto LABEL_26;
    if ( !v27 )
    {
      v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_28;
    }
    v6 = (PKSPIN_LOCK)v27;
    if ( *(_DWORD *)(a2 + 136) )
    {
      _InterlockedOr((volatile signed __int32 *)(v27 + 248), 1u);
      v8 = v27;
    }
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
    goto LABEL_5;
  if ( !v6[27] )
  {
    v18 = -1073741275;
LABEL_60:
    v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v18);
    goto LABEL_26;
  }
  WfpAleQueryPeerTokenInformation(v6, &v25, &v24);
  if ( v24 )
  {
    TokenById = WfpAleQueryTokenById(v24, *(unsigned int *)(a2 + 136), 2LL);
    v7 = TokenById;
    if ( TokenById && (_DWORD)TokenById != -1073741275 )
      goto LABEL_26;
    v7 = 0LL;
  }
  if ( !v25 )
  {
LABEL_53:
    v9 = 1;
LABEL_5:
    v10 = v6[16];
    if ( v10 )
      *(_DWORD *)a3 = *(_DWORD *)(v10 + 8);
    if ( (v6[21] & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    v11 = *((_DWORD *)v6 + 42);
    if ( (v11 & 0x2000000) != 0 || (v11 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v6[21] & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v28;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 63);
    if ( v9 )
    {
      if ( (v6[4] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 8u);
      _InterlockedOr((volatile signed __int32 *)v6 + 62, 1u);
      if ( (v6[4] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v6 + 8, 0xBFFFFFFF);
    }
    KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
    while ( *((_DWORD *)v6 + 2) )
      ;
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[23];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[24];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 25);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v27;
    goto LABEL_26;
  }
  v20 = WfpAleQueryTokenById(v25, *(unsigned int *)(a2 + 136), 2LL);
  v7 = v20;
  if ( !v20 || (_DWORD)v20 == -1073741275 )
  {
    v7 = 0LL;
    goto LABEL_53;
  }
LABEL_26:
  if ( v8 )
    WfpAleDecrementWaitRef(v8 + 104);
LABEL_28:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAlepQuerySecurity");
  return v7;
}
