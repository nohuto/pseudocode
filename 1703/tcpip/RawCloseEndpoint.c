/*
 * XREFs of RawCloseEndpoint @ 0x1C007E68C
 * Callers:
 *     RawTlProviderCloseEndpoint @ 0x1C007E680 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A9DF0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderMessage @ 0x1C00AB3C0 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00AB4D0 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C01368B0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     WfpAleDisableWaitRef @ 0x1C007F15C (WfpAleDisableWaitRef.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C0137074 (WPP_SF_qD_SOCKADDR_.c)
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
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+50h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_4011f44ce7823fa7a30509e50c9f343a_Traceguids, a1);
  }
  v5 = *(_DWORD *)(a1 + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01E2558);
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v6, a1, 5) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &v12);
        while ( *(_DWORD *)(v6 + 8) )
          ;
        WfpAleDisableWaitRef(v6 + 104);
        KeReleaseInStackQueuedSpinLock(&v12);
      }
    }
  }
  else
  {
    _InterlockedDecrement(&dword_1C01E2558);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  return 259LL;
}
