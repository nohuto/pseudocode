/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0076C04
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0082BC0 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepQuerySecurity @ 0x1C00C20F8 (WfpAlepQuerySecurity.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C0143454 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C014347C (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0144690 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0147128 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01473D0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        _DWORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  __int64 v10; // rbx
  KSPIN_LOCK v12; // rcx
  __int64 v13; // r9
  _DWORD *v14; // rdx
  int v15; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rsi
  __int64 Security; // rax
  __int64 v21; // r8
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v23; // rax
  KSPIN_LOCK v24; // rdx
  size_t v25; // r8
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _BYTE Src[64]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v31[40]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v10) = 0;
  v26 = a5;
  memset(Src, 0, sizeof(Src));
  v31[0] = 0;
  memset(&v31[2], 0, 0x90uLL);
  v14 = 0LL;
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 < 8 )
      {
        if ( a3 || a4 )
          goto LABEL_29;
      }
      else if ( a3 )
      {
LABEL_9:
        v15 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4, v13);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v15 = WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3, v13);
LABEL_5:
        LODWORD(v10) = v15;
        return (unsigned int)v10;
      }
      goto LABEL_29;
    case -1744830261:
      v12 = 16LL;
      if ( a4 >= 0x10 )
      {
        if ( *(_WORD *)a3 == 23 )
          v12 = 28LL;
        if ( a4 >= v12 )
        {
          v15 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_29;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 24) == 6 )
      {
        v12 = 16LL;
        if ( (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
        {
          *(_DWORD *)(SpinLock + 640) = *a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_42;
    case -1744830244:
      v12 = *(_QWORD *)(SpinLock + 416);
      if ( v12 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v12, &v27);
        if ( v10 )
          return (unsigned int)v10;
        if ( a6 >= v27 )
        {
          v15 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 416), v26, a6, a7);
          goto LABEL_5;
        }
        *a7 = v27;
        goto LABEL_31;
      }
LABEL_50:
      v21 = 3221226021LL;
      goto LABEL_32;
    case -1744830243:
      v24 = *(_QWORD *)(SpinLock + 416);
      if ( v24 )
      {
        v25 = *(_QWORD *)(v24 + 336);
        if ( a6 >= v25 )
        {
          memmove(v26, *(const void **)(v24 + 328), v25);
          *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 416) + 336LL);
          return (unsigned int)v10;
        }
        *a7 = v25;
LABEL_31:
        v21 = 3221225507LL;
        goto LABEL_32;
      }
      goto LABEL_50;
    case -1744830242:
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        RtlAcquireWriteLock(SpinLock, &LockHandle);
        if ( *(_QWORD *)(SpinLock + 416) )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v23 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v26);
          LODWORD(v10) = v23;
          if ( !v23 )
          {
            *(_QWORD *)(SpinLock + 416) = v26;
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x10000u);
          }
        }
        p_LockHandle = &LockHandle;
        goto LABEL_40;
      }
      goto LABEL_37;
    case -1744830233:
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          RtlAcquireWriteLock(SpinLock, &v28);
          if ( *(_QWORD *)(SpinLock + 664) )
          {
            v21 = 3221225659LL;
            goto LABEL_32;
          }
          *(_QWORD *)(SpinLock + 672) = a4;
          LODWORD(v10) = WfpAleCreateSecondaryAppMetaData(a3, a4);
          p_LockHandle = &v28;
LABEL_40:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_42:
        v21 = -1073741811LL;
        goto LABEL_32;
      }
LABEL_37:
      v21 = 3221225506LL;
      goto LABEL_32;
  }
  if ( a4 < 0x90 )
  {
    if ( *(_DWORD *)(SpinLock + 24) != 6 )
      goto LABEL_29;
    v12 = 16LL;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x10) != 0 )
      goto LABEL_29;
  }
  else
  {
    v17 = 152;
    if ( a4 < 0x98 )
      v17 = a4;
    memmove(v31, a3, v17);
    v14 = v31;
    if ( v31[0] == 2 )
    {
      v18 = 64;
      goto LABEL_21;
    }
  }
  v18 = 24;
LABEL_21:
  v19 = v18;
  if ( a6 < v18 )
  {
    *a7 = v18;
LABEL_29:
    v21 = 2147483653LL;
LABEL_32:
    v15 = WfpReportSysErrorAsNtStatus(v12, "WfpAleProcessSocketOption", v21);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity(SpinLock, v14, Src);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v26, Src, (unsigned int)v19);
    *a7 = v19;
  }
  return (unsigned int)v10;
}
