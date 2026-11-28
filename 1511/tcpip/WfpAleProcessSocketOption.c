/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0003B64
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C009FCD0 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A0020 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C00017B8 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0001838 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x1C000567C (WfpAlepSetPeerTarget.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAlepQuerySecurity @ 0x1C00B9BE8 (WfpAlepQuerySecurity.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C013AE0C (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C013AE34 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C013BD6C (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C013BFC4 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAlepDeletePeerTarget @ 0x1C013E858 (WfpAlepDeletePeerTarget.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        _WORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  __int64 v7; // rbx
  KSPIN_LOCK v12; // rcx
  _DWORD *v13; // rdx
  int v14; // eax
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rsi
  __int64 Security; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  KSPIN_LOCK v23; // rdx
  size_t v24; // r8
  void *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[24]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD Src[16]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v30[40]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v7) = 0;
  memset(Src, 0, sizeof(Src));
  v25 = a5;
  v30[0] = 0;
  memset(&v30[2], 0, 0x90uLL);
  v13 = 0LL;
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 < 8 )
      {
        if ( a3 || a4 )
          goto LABEL_33;
      }
      else if ( a3 )
      {
LABEL_9:
        v14 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v14 = WfpAlepSetPeerTarget((PKSPIN_LOCK)SpinLock);
LABEL_5:
        LODWORD(v7) = v14;
        return (unsigned int)v7;
      }
      goto LABEL_33;
    case -1744830233:
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          RtlAcquireWriteLock(SpinLock, &LockHandle);
          if ( *(_QWORD *)(SpinLock + 664) )
          {
            v21 = 3221225659LL;
            goto LABEL_36;
          }
          *(_QWORD *)(SpinLock + 672) = a4;
          LODWORD(v7) = WfpAleCreateSecondaryAppMetaData(a3, a4, (_QWORD *)(SpinLock + 664));
          p_LockHandle = &LockHandle;
LABEL_15:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v7;
        }
LABEL_39:
        v21 = -1073741811LL;
        goto LABEL_36;
      }
LABEL_37:
      v21 = 3221225506LL;
      goto LABEL_36;
    case -1744830261:
      v12 = 16LL;
      if ( a4 >= 0x10 )
      {
        if ( *a3 == 23 )
          v12 = 28LL;
        if ( a4 >= v12 )
        {
          v14 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_33;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 24) == 6 )
      {
        v12 = 16LL;
        if ( (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
        {
          *(_DWORD *)(SpinLock + 640) = *(_DWORD *)a3;
          return (unsigned int)v7;
        }
      }
      goto LABEL_39;
    case -1744830244:
      v12 = *(_QWORD *)(SpinLock + 416);
      if ( v12 )
      {
        v7 = AleCalculateRedirectRecordsBufferSize(v12, &v26);
        if ( v7 )
          return (unsigned int)v7;
        if ( a6 >= v26 )
        {
          v14 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 416), v25, a6, a7);
          goto LABEL_5;
        }
        *a7 = v26;
        goto LABEL_35;
      }
LABEL_49:
      v21 = 3221226021LL;
      goto LABEL_36;
    case -1744830243:
      v23 = *(_QWORD *)(SpinLock + 416);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 336);
        if ( a6 >= v24 )
        {
          memmove(v25, *(const void **)(v23 + 328), v24);
          *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 416) + 336LL);
          return (unsigned int)v7;
        }
        *a7 = v24;
LABEL_35:
        v21 = 3221225507LL;
        goto LABEL_36;
      }
      goto LABEL_49;
    case -1744830242:
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        RtlAcquireWriteLock(SpinLock, v28);
        if ( *(_QWORD *)(SpinLock + 416) )
        {
          LODWORD(v7) = -1073741811;
        }
        else
        {
          v22 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v25);
          LODWORD(v7) = v22;
          if ( !v22 )
          {
            *(_QWORD *)(SpinLock + 416) = v25;
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x10000u);
          }
        }
        p_LockHandle = (struct _KLOCK_QUEUE_HANDLE *)v28;
        goto LABEL_15;
      }
      goto LABEL_37;
  }
  if ( a4 < 0x90 )
  {
    if ( *(_DWORD *)(SpinLock + 24) != 6 )
      goto LABEL_33;
    v12 = 16LL;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x10) != 0 )
      goto LABEL_33;
    goto LABEL_28;
  }
  v17 = 152;
  if ( a4 < 0x98 )
    v17 = a4;
  memmove(v30, a3, v17);
  v13 = v30;
  v18 = 64;
  if ( v30[0] != 2 )
LABEL_28:
    v18 = 24;
  v19 = v18;
  if ( a6 < v18 )
  {
    *a7 = v18;
LABEL_33:
    v21 = 2147483653LL;
LABEL_36:
    v14 = WfpReportSysErrorAsNtStatus(v12, "WfpAleProcessSocketOption", v21);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity(SpinLock, v13, Src);
  LODWORD(v7) = Security;
  if ( !Security )
  {
    memmove(v25, Src, (unsigned int)v19);
    *a7 = v19;
  }
  return (unsigned int)v7;
}
