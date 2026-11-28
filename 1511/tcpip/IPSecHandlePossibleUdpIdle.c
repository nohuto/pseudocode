/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x1C01EF740
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01EF1D8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C016BB48 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecGetAssociatedInboundSa @ 0x1C01F688C (IPSecGetAssociatedInboundSa.c)
 *     IPSecRekeySa @ 0x1C01FDE00 (IPSecRekeySa.c)
 */

void __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 AssociatedInboundSa; // rax
  __int64 v8; // rsi
  unsigned __int64 TickCount; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v13; // rcx
  struct _LOCK_STATE_EX v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( *(_BYTE *)(a3 + 64) == 17 )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v14);
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    v8 = AssociatedInboundSa;
    if ( AssociatedInboundSa )
      v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AssociatedInboundSa + 368), 0LL);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 392), 0LL);
    TickCount = WfpGetTickCount();
    if ( (unsigned int)((TickCount - v10) / 0x3E8) <= 0x3C && v8 && TickCount > v3 )
    {
      v11 = (TickCount - v3) / 0x3E8;
      if ( !((*(_DWORD *)(a1 + 464) & 0x10000) != 0 ? (unsigned int)v11 <= 0x14 : (unsigned int)v11 <= 0x1E) )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        IPSecRekeySa(v13, a2);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 64) == 17 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 392), WfpGetTickCount());
}
