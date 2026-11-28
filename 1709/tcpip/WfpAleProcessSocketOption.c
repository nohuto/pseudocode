/*
 * XREFs of WfpAleProcessSocketOption @ 0x1C00124CC
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 * Callees:
 *     WfpAlepSetSecurity @ 0x1C0012698 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x1C0012DBC (WfpAlepSetPeerTarget.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepQuerySecurity @ 0x1C00AA0D8 (WfpAlepQuerySecurity.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AleBfeEngineAccessCheck @ 0x1C014BF1C (AleBfeEngineAccessCheck.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C014BF48 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C014CFDC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C014D244 (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C014FD24 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C014FF14 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0150350 (WfpAlepDeletePeerTarget.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        PKSPIN_LOCK SpinLock,
        int a2,
        _WORD *a3,
        SIZE_T a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7)
{
  __int64 v10; // rbx
  size_t v12; // r13
  KSPIN_LOCK v13; // rcx
  int v14; // eax
  unsigned int v16; // eax
  __int64 Security; // rax
  __int64 v18; // r8
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 v20; // rax
  KSPIN_LOCK v21; // rdx
  size_t v22; // r8
  unsigned __int64 v23; // rax
  void *v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v26; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[64]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v30[40]; // [rsp+F0h] [rbp-10h] BYREF

  v24 = a5;
  LODWORD(v10) = 0;
  v25 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  v30[0] = 0;
  memset(&v30[2], 0, 0x90uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 < 8 )
      {
        if ( a3 || a4 )
          goto LABEL_27;
      }
      else if ( a3 )
      {
LABEL_9:
        v14 = WfpAlepSetSecurity(SpinLock, a3, a4);
        goto LABEL_5;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_9;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v14 = WfpAlepSetPeerTarget((int)SpinLock);
LABEL_5:
        LODWORD(v10) = v14;
        return (unsigned int)v10;
      }
      goto LABEL_27;
    case -1744830261:
      v13 = 16LL;
      if ( a4 >= 0x10 )
      {
        v23 = 28LL;
        if ( *a3 != 23 )
          v23 = 16LL;
        if ( a4 >= v23 )
        {
          v14 = WfpAlepDeletePeerTarget(SpinLock, a3);
          goto LABEL_5;
        }
      }
      goto LABEL_27;
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *((_DWORD *)SpinLock + 6) == 6 )
      {
        v13 = 16LL;
        if ( (SpinLock[4] & 0x10) == 0 )
        {
          *((_DWORD *)SpinLock + 172) = *(_DWORD *)a3;
          return (unsigned int)v10;
        }
      }
      goto LABEL_42;
    case -1744830244:
      v13 = SpinLock[54];
      if ( v13 )
      {
        v10 = AleCalculateRedirectRecordsBufferSize(v13, &v26);
        if ( v10 )
          return (unsigned int)v10;
        v13 = v26;
        if ( v25 >= v26 )
        {
          v14 = AleRedirectRecordsSerializeToBuffer(SpinLock[54], v24, v25, a7);
          goto LABEL_5;
        }
        *a7 = v26;
        goto LABEL_29;
      }
LABEL_52:
      v18 = 3221226021LL;
      goto LABEL_30;
    case -1744830243:
      v21 = SpinLock[54];
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 336);
        if ( v25 >= v22 )
        {
          memmove(v24, *(const void **)(v21 + 328), v22);
          *a7 = *(_QWORD *)(SpinLock[54] + 336);
          return (unsigned int)v10;
        }
        *a7 = v22;
LABEL_29:
        v18 = 3221225507LL;
        goto LABEL_30;
      }
      goto LABEL_52;
    case -1744830242:
      if ( !(unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL) )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &v28);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        if ( SpinLock[54] )
        {
          LODWORD(v10) = -1073741811;
        }
        else
        {
          v20 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v24);
          LODWORD(v10) = v20;
          if ( !v20 )
          {
            SpinLock[54] = (KSPIN_LOCK)v24;
            _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x10000u);
          }
        }
        p_LockHandle = &v28;
        goto LABEL_40;
      }
      goto LABEL_37;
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
            v18 = 3221225659LL;
            goto LABEL_30;
          }
          SpinLock[90] = a4;
          LODWORD(v10) = WfpAleCreateSecondaryAppMetaData(a3, a4);
          p_LockHandle = &LockHandle;
LABEL_40:
          KeReleaseInStackQueuedSpinLock(p_LockHandle);
          return (unsigned int)v10;
        }
LABEL_42:
        v18 = -1073741811LL;
        goto LABEL_30;
      }
LABEL_37:
      v18 = 3221225506LL;
      goto LABEL_30;
  }
  if ( a4 < 0x90 )
  {
    if ( *((_DWORD *)SpinLock + 6) != 6 )
      goto LABEL_27;
    v13 = 16LL;
    if ( (SpinLock[4] & 0x10) != 0 )
      goto LABEL_27;
    goto LABEL_25;
  }
  v16 = 152;
  if ( a4 < 0x98 )
    v16 = a4;
  memmove(v30, a3, v16);
  if ( v30[0] != 2 )
LABEL_25:
    v12 = 24LL;
  if ( v25 < v12 )
  {
    *a7 = v12;
LABEL_27:
    v18 = 2147483653LL;
LABEL_30:
    v14 = WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v18);
    goto LABEL_5;
  }
  Security = WfpAlepQuerySecurity(SpinLock);
  LODWORD(v10) = Security;
  if ( !Security )
  {
    memmove(v24, Src, v12);
    *a7 = v12;
  }
  return (unsigned int)v10;
}
