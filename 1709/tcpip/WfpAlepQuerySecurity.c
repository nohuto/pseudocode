/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C00AA0D8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0151878 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C015A81C (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  int v3; // r10d
  __int64 v6; // r9
  PKSPIN_LOCK v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  char v10; // r12
  KSPIN_LOCK v11; // rax
  int v12; // eax
  __int16 v14; // r8
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // r9
  KSPIN_LOCK v17; // r9
  __int16 v18; // dx
  __int64 RemoteEndpoint; // rax
  int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF
  __int64 v28; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *((_DWORD *)SpinLock + 6);
  v28 = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 2LL;
  v7 = SpinLock;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  if ( v3 != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    v14 = *(_WORD *)(a2 + 10);
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v15 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v15 = v16;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v15 = 23;
    }
    v17 = v7[60];
    if ( !v17 || (v18 = *((_WORD *)v7 + 21)) == 0 )
    {
      v20 = -1073741811;
      goto LABEL_60;
    }
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (_DWORD)v7,
                       v15,
                       v3,
                       v17,
                       v18,
                       (__int64)SpinLock,
                       v14,
                       (__int64)&v24,
                       0,
                       0,
                       0,
                       (__int64)&v28);
    v9 = v28;
    v8 = RemoteEndpoint;
    if ( RemoteEndpoint )
      goto LABEL_26;
    if ( !v28 )
    {
      v8 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_28;
    }
    v7 = (PKSPIN_LOCK)v28;
    if ( *(_DWORD *)(a2 + 136) )
    {
      _InterlockedOr((volatile signed __int32 *)(v28 + 248), 1u);
      v9 = v28;
    }
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
    goto LABEL_5;
  if ( !v7[27] )
  {
    v20 = -1073741275;
LABEL_60:
    v8 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v20);
    goto LABEL_26;
  }
  WfpAleQueryPeerTokenInformation(v7, &v26, &v25, v6);
  if ( v25 )
  {
    v21 = WfpAleQueryTokenById(v25, *(unsigned int *)(a2 + 136), 2LL, &v29);
    v8 = v21;
    if ( v21 && (_DWORD)v21 != -1073741275 )
      goto LABEL_26;
    v8 = 0LL;
  }
  if ( !v26 )
  {
LABEL_53:
    v10 = 1;
LABEL_5:
    v11 = v7[16];
    if ( v11 )
      *(_DWORD *)a3 = *(_DWORD *)(v11 + 8);
    if ( (v7[21] & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    v12 = *((_DWORD *)v7 + 42);
    if ( (v12 & 0x2000000) != 0 || (v12 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v7[21] & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v29;
    *(_QWORD *)(a3 + 16) = v23;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v7 + 63);
    if ( v10 )
    {
      if ( (v7[4] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v7 + 42, 8u);
      _InterlockedOr((volatile signed __int32 *)v7 + 62, 1u);
      if ( (v7[4] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v7 + 8, 0xBFFFFFFF);
    }
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *((_DWORD *)v7 + 2) )
      ;
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v7[23];
        _InterlockedOr((volatile signed __int32 *)v7 + 62, 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v7[24];
        _InterlockedOr((volatile signed __int32 *)v7 + 62, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v7 + 42, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v7 + 25);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = v28;
    goto LABEL_26;
  }
  v22 = WfpAleQueryTokenById(v26, *(unsigned int *)(a2 + 136), 2LL, &v23);
  v8 = v22;
  if ( !v22 || (_DWORD)v22 == -1073741275 )
  {
    v8 = 0LL;
    goto LABEL_53;
  }
LABEL_26:
  if ( v9 )
    WfpAleDecrementWaitRef(v9 + 104);
LABEL_28:
  if ( v8 )
    WfpReportError(v8, (int)"WfpAlepQuerySecurity");
  return v8;
}
