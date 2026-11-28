/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C0058198
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00A3014 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepSetSecurity @ 0x1C0058364 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepQuerySecurity @ 0x1C00BD6BC (WfpAlepQuerySecurity.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C01421A8 (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C01421D4 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01431E4 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C014344C (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0145FA8 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01462D0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C014670C (WfpAlepDeletePeerTarget.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        PKSPIN_LOCK SpinLock,
        int a2,
        _WORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  __int64 v10; // rbx
  KSPIN_LOCK v12; // rcx
  int v13; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // rsi
  __int64 Security; // rax
  __int64 v19; // r8
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v21; // rax
  KSPIN_LOCK v22; // rdx
  size_t v23; // r8
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+88h] [rbp-78h] BYREF
  _BYTE Src[64]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v29[40]; // [rsp+E0h] [rbp-20h] BYREF

  LODWORD(v10) = 0;
  v24 = a5;
  memset(Src, 0, sizeof(Src));
  v29[0] = 0;
  memset(&v29[2], 0, 0x90uLL);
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
        v13 = WfpAlepSetSecurity(SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v13 = WfpAlepSetPeerTarget((int)SpinLock);
LABEL_5:
        LODWORD(v10) = v13;
        return (unsigned int)v10;
      }
      goto LABEL_29;
    case -1744830261:
      v12 = 16LL;
      if ( a4 >= 0x10 )
      {
        if ( *a3 == 23 )
          v12 = 28LL;
        if ( a4 >= v12 )
        {
          v13 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_29;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *((_DWORD *)SpinLock + 6) == 6 )
      {
        v12 = 16LL;
        if ( (SpinLock[4] & 0x10) == 0 )
        {
          *((_DWORD *)SpinLock + 172) = *(_DWORD *)a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_44;
    case -1744830244:
      v12 = SpinLock[54];
      if ( v12 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v12, &v25);
        if ( v10 )
          return (unsigned int)v10;
        if ( a6 >= v25 )
        {
          v13 = AleRedirectRecordsSerializeToBuffer(SpinLock[54], v24, a6, a7);
          goto LABEL_5;
        }
        *a7 = v25;
        goto LABEL_31;
      }
LABEL_54:
      v19 = 3221226021LL;
      goto LABEL_32;
    case -1744830243:
      v22 = SpinLock[54];
      if ( v22 )
      {
        v23 = *(_QWORD *)(v22 + 336);
        if ( a6 >= v23 )
        {
          memmove(v24, *(const void **)(v22 + 328), v23);
          *a7 = *(_QWORD *)(SpinLock[54] + 336);
          return (unsigned int)v10;
        }
        *a7 = v23;
LABEL_31:
        v19 = 3221225507LL;
        goto LABEL_32;
      }
      goto LABEL_54;
    case -1744830242:
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &v27);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        if ( SpinLock[54] )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v21 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v24);
          LODWORD(v10) = v21;
          if ( !v21 )
          {
            SpinLock[54] = (KSPIN_LOCK)v24;
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x10000u);
          }
        }
        p_LockHandle = &v27;
        goto LABEL_42;
      }
      goto LABEL_39;
    case -1744830233:
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL) >= 0 )
      {
        if ( a4 - 1 <= 0xFFFF )
        {
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          if ( SpinLock[89] )
          {
            v19 = 3221225659LL;
            goto LABEL_32;
          }
          SpinLock[90] = a4;
          LODWORD(v10) = WfpAleCreateSecondaryAppMetaData(a3, a4);
          p_LockHandle = &LockHandle;
LABEL_42:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_44:
        v19 = -1073741811LL;
        goto LABEL_32;
      }
LABEL_39:
      v19 = 3221225506LL;
      goto LABEL_32;
  }
  if ( a4 < 0x90 )
  {
    if ( *((_DWORD *)SpinLock + 6) != 6 )
      goto LABEL_29;
    v12 = 16LL;
    if ( (SpinLock[4] & 0x10) != 0 )
      goto LABEL_29;
  }
  else
  {
    v15 = 152;
    if ( a4 < 0x98 )
      v15 = a4;
    memmove(v29, a3, v15);
    if ( v29[0] == 2 )
    {
      v16 = 64;
      goto LABEL_21;
    }
  }
  v16 = 24;
LABEL_21:
  v17 = v16;
  if ( a6 < v16 )
  {
    *a7 = v16;
LABEL_29:
    v19 = 2147483653LL;
LABEL_32:
    v13 = WfpReportSysErrorAsNtStatus(v12, "WfpAleProcessSocketOption", v19);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity(SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v24, Src, (unsigned int)v17);
    *a7 = v17;
  }
  return (unsigned int)v10;
}
