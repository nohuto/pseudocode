/*
 * XREFs of RawCloseEndpoint @ 0x1C009F354
 * Callers:
 *     RawTlProviderMessage @ 0x1C009EE40 (RawTlProviderMessage.c)
 *     RawTlProviderCloseEndpoint @ 0x1C009F260 (RawTlProviderCloseEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C009F270 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A80C0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0130030 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C005A4FC (WfpAleEndpointDeactivationHandler.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C01307A4 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // r8
  int v8; // eax
  int v9; // r8d
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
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
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_b0857229d54dfa37e5076546e684f3c3_Traceguids,
      a1,
      *(_DWORD *)(a1 + 64));
  }
  v5 = *(_DWORD *)(a1 + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01BC278);
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
      WfpAleEndpointDeactivationHandler(a1, 5u, v6);
  }
  else
  {
    _InterlockedDecrement(&dword_1C01BC278);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return 259LL;
}
