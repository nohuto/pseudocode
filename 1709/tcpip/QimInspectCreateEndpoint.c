/*
 * XREFs of QimInspectCreateEndpoint @ 0x1C003CC14
 * Callers:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C009C9D0 (InetInspectCreateEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C016234C (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  int EffectiveContainerId; // eax
  __int64 v10; // rdi
  __int128 v11; // xmm0
  __int64 *v12; // rsi
  __int64 v13; // rsi
  int v14; // eax
  int v15; // ebp
  _QWORD *PoolWithTag; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+28h] [rbp-50h] BYREF

  v4 = a2 + 640;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 640));
  *(_DWORD *)(v4 + 8) = 0;
  if ( a4 == 6 )
  {
    *(_DWORD *)(v4 + 16) |= 1u;
  }
  else if ( a4 == 17 )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
  }
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, KeGetCurrentThread(), &v18);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_4e0525ea85d633fecc1490eb7187c613_Traceguids,
        (unsigned int)EffectiveContainerId);
    }
  }
  else
  {
    *(_OWORD *)(v4 + 32) = v18;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(v4 + 16) |= 0x200u;
  }
  else if ( a3 == 23 )
  {
    *(_DWORD *)(v4 + 16) |= 0x400u;
  }
  if ( !a1 )
    goto LABEL_10;
  v10 = a1 + 640;
  if ( !*(_QWORD *)(a1 + 664) )
  {
LABEL_25:
    if ( *(_DWORD *)(v4 + 32) )
    {
LABEL_49:
      *(_DWORD *)(v4 + 16) |= 0x40000000u;
      return 0LL;
    }
    if ( !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      v11 = *(_OWORD *)(v10 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v11;
    }
LABEL_10:
    if ( !*(_DWORD *)(v4 + 32)
      && !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      return 0LL;
    }
    goto LABEL_49;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 640), NewIrql);
  v12 = *(__int64 **)(a1 + 664);
  if ( !v12 || (v13 = *v12) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 648));
    KeLowerIrql(NewIrql[0]);
    return 0LL;
  }
  v14 = EQoSReferenceQoSFlow(v13);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 648));
  v15 = v14;
  KeLowerIrql(NewIrql[0]);
  if ( v15 < 0 )
    return (unsigned int)v15;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
  if ( PoolWithTag )
  {
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *(_QWORD *)(v4 + 24) = PoolWithTag;
    *PoolWithTag = v13;
    goto LABEL_25;
  }
  EQoSDereferenceQoSFlow(v13);
  return 3221225495LL;
}
