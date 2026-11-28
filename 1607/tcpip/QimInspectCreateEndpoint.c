/*
 * XREFs of QimInspectCreateEndpoint @ 0x1C006B358
 * Callers:
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00BA454 (EQoSReferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  int EffectiveContainerId; // eax
  __int64 v9; // rdi
  __int128 v10; // xmm0
  __int64 *v12; // rsi
  __int64 v13; // rsi
  int v14; // eax
  int v15; // ebp
  _QWORD *PoolWithTag; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+28h] [rbp-50h] BYREF

  v4 = a2 + 592;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 592));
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
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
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
    goto LABEL_21;
  v9 = a1 + 592;
  if ( !*(_QWORD *)(a1 + 616) )
  {
LABEL_9:
    if ( *(_DWORD *)(v4 + 32) )
    {
LABEL_37:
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
      v10 = *(_OWORD *)(v9 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v10;
    }
LABEL_21:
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
    goto LABEL_37;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 592), NewIrql);
  v12 = *(__int64 **)(a1 + 616);
  if ( !v12 || (v13 = *v12) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 600));
    KeLowerIrql(NewIrql[0]);
    return 0LL;
  }
  v14 = EQoSReferenceQoSFlow(v13);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 600));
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
    goto LABEL_9;
  }
  EQoSDereferenceQoSFlow(v13);
  return 3221225495LL;
}
