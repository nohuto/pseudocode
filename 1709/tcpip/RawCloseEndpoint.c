/*
 * XREFs of RawCloseEndpoint @ 0x1C008FDA4
 * Callers:
 *     RawTlProviderCloseEndpoint @ 0x1C008FD90 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpoint @ 0x1C009C68C (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009C8F0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderMessage @ 0x1C00A02C0 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00A03D0 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C013D800 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C013E08C (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 P, _QWORD *a2)
{
  unsigned int v4; // edx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r8d
  __int128 v14; // [rsp+30h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+50h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P, &LockHandle);
  while ( *(_DWORD *)(P + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(P + 144) = *a2;
    *(_QWORD *)(P + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(P + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  v4 = *(_DWORD *)(P + 24);
  if ( (v4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v11 = v4 >> 4;
      LOBYTE(v11) = v11 & 1;
      *(_QWORD *)&v14 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(P + 56), v11, *(_QWORD *)(P + 112), 0LL);
      WORD4(v14) = SOCKADDR_SIZE(*(_WORD *)v14);
      v12 = *(_DWORD *)(P + 64);
      v15 = v14;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v13, P, v12, (__int64)&v15);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_a65462032b4638a8b01df15c754b5a3d_Traceguids,
      P,
      *(_DWORD *)(P + 64));
  }
  v5 = *(_DWORD *)(P + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(P + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01F44F8);
    v6 = *(_QWORD *)(P + 88);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v6, P, 5) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &v16);
        while ( *(_DWORD *)(v6 + 8) )
          ;
        WfpAleDisableWaitRef(v6 + 104, v7, v8, v9);
        KeReleaseInStackQueuedSpinLock(&v16);
      }
    }
  }
  else
  {
    _InterlockedDecrement(&dword_1C01F44F8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)P);
  return 259LL;
}
