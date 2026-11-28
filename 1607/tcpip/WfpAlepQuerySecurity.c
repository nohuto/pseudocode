/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C00C20F8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01511A0 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r10d
  __int64 v7; // rbx
  __int64 RemoteEndpoint; // rdi
  char v9; // r15
  __int64 v10; // rax
  int v11; // eax
  __int16 v13; // r8
  __int16 v14; // ax
  struct _LOCK_STATE_EX *v15; // r9
  int v16; // r8d
  __int64 TokenById; // rax
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-69h]
  struct _LOCK_STATE_EX *v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+80h] [rbp-9h] BYREF
  __int64 v22; // [rsp+88h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+7h] BYREF
  __int64 v24; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = *(_DWORD *)(a1 + 24);
  v24 = 0LL;
  v25 = 0LL;
  v7 = a1;
  RemoteEndpoint = 0LL;
  v9 = 0;
  if ( v4 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v13 = *(_WORD *)(a2 + 10);
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v14 = 2;
      a1 = a2 + 12;
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v14 = 2;
      a1 = a2 + 28;
    }
    else
    {
      v14 = 23;
    }
    v15 = *(struct _LOCK_STATE_EX **)(v7 + 432);
    if ( !v15 || !*(_WORD *)(v7 + 42) )
    {
      v16 = -1073741811;
      goto LABEL_58;
    }
    LOBYTE(v20) = 0;
    LOWORD(v19) = *(_WORD *)(v7 + 42);
    RemoteEndpoint = WfpAleFindRemoteEndpoint(v7, v14, v4, v15, v19, a1, v13, v20, (__int64)&v25, 0, 0, 0, &v24);
    if ( RemoteEndpoint )
      goto LABEL_24;
    if ( !v24 )
    {
      RemoteEndpoint = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_26;
    }
    v7 = v24;
    if ( *(_DWORD *)(a2 + 136) )
      _InterlockedOr((volatile signed __int32 *)(v24 + 248), 1u);
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
    goto LABEL_5;
  if ( !*(_QWORD *)(v7 + 216) )
  {
    v16 = -1073741275;
LABEL_58:
    RemoteEndpoint = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepQuerySecurity", v16);
    goto LABEL_24;
  }
  WfpAleQueryPeerTokenInformation(v7, &v22, &v21, a4);
  if ( v21 )
  {
    TokenById = WfpAleQueryTokenById(v21, *(unsigned int *)(a2 + 136), 2LL);
    RemoteEndpoint = TokenById;
    if ( TokenById && (_DWORD)TokenById != -1073741275 )
      goto LABEL_24;
    RemoteEndpoint = 0LL;
  }
  if ( !v22 )
  {
LABEL_51:
    v9 = 1;
LABEL_5:
    v10 = *(_QWORD *)(v7 + 128);
    if ( v10 )
      *(_DWORD *)a3 = *(_DWORD *)(v10 + 8);
    if ( (*(_DWORD *)(v7 + 168) & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    v11 = *(_DWORD *)(v7 + 168);
    if ( (v11 & 0x2000000) != 0 || (v11 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (*(_DWORD *)(v7 + 168) & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 40) = *(_DWORD *)(v7 + 252);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v7 + 32) & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 168), 8u);
      _InterlockedOr((volatile signed __int32 *)(v7 + 248), 1u);
      if ( (*(_DWORD *)(v7 + 32) & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v7 + 32), 0xBFFFFFFF);
    }
    RtlAcquireWriteLock(v7, &LockHandle);
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(v7 + 184);
        _InterlockedOr((volatile signed __int32 *)(v7 + 248), 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v7 + 192);
        _InterlockedOr((volatile signed __int32 *)(v7 + 248), 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 168), 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v7 + 200);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_24;
  }
  v18 = WfpAleQueryTokenById(v22, *(unsigned int *)(a2 + 136), 2LL);
  RemoteEndpoint = v18;
  if ( !v18 || (_DWORD)v18 == -1073741275 )
  {
    RemoteEndpoint = 0LL;
    goto LABEL_51;
  }
LABEL_24:
  if ( v24 )
    WfpAleDecrementWaitRef(v24 + 104);
LABEL_26:
  if ( RemoteEndpoint )
    WfpReportError(RemoteEndpoint, (int)"WfpAlepQuerySecurity");
  return RemoteEndpoint;
}
