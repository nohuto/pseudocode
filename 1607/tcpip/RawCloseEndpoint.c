/*
 * XREFs of RawCloseEndpoint @ 0x1C0081274
 * Callers:
 *     RawTlProviderMessage @ 0x1C0080BA0 (RawTlProviderMessage.c)
 *     RawTlProviderCloseEndpoint @ 0x1C0081180 (RawTlProviderCloseEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0081190 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateEndpoint @ 0x1C0092C98 (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0092EE0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0138050 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C01387C0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // rdi
  int v8; // eax
  int v9; // r8d
  __int128 v10; // [rsp+30h] [rbp-58h]
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+68h] [rbp-20h] BYREF

  RtlAcquireWriteLock(a1, &v13);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v10 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(a1 + 56),
                          ((unsigned __int8)v4 >> 4) & 1,
                          *(_QWORD *)(a1 + 112),
                          0LL);
      WORD4(v10) = SOCKADDR_SIZE(*(_WORD *)v10);
      v8 = *(_DWORD *)(a1 + 64);
      v11 = v10;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v9, a1, v8, (__int64)&v11);
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_58049af1b11532634669a98ff30d10a6_Traceguids,
      a1,
      *(_DWORD *)(a1 + 64));
  }
  v5 = *(_DWORD *)(a1 + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01CD4D8);
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v6, a1, 5) != 259 )
      {
        RtlAcquireWriteLock(v6, &LockHandle);
        WfpAleDisableWaitRef(v6 + 104);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  else
  {
    _InterlockedDecrement(&dword_1C01CD4D8);
  }
  KeReleaseInStackQueuedSpinLock(&v13);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return 259LL;
}
