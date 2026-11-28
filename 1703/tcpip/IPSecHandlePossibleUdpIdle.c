/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x1C0214468
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C017E7D4 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecRekeySa @ 0x1C0223764 (IPSecRekeySa.c)
 */

void __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v7; // rdi
  unsigned __int64 TickCount; // r9
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  bool v11; // al
  __int64 v12; // rcx
  struct _LOCK_STATE_EX v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( *(_BYTE *)(a3 + 64) == 17 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v13);
    v7 = a1;
    if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
      v7 = *(_QWORD *)(a1 + 8);
    if ( v7 )
      v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 368), 0LL);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 392), 0LL);
    TickCount = WfpGetTickCount();
    if ( (unsigned int)((TickCount - v9) / 0x3E8) <= 0x3C && v7 && TickCount > v3 )
    {
      v10 = (TickCount - v3) / 0x3E8;
      if ( (*(_DWORD *)(a1 + 464) & 0x10000) != 0 )
      {
        v11 = (unsigned int)v10 > 0x14;
      }
      else
      {
        if ( (unsigned int)v10 <= 0x1E )
          goto LABEL_21;
        v11 = 1;
      }
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        IPSecRekeySa(v12, a2);
      }
    }
  }
LABEL_21:
  if ( *(_BYTE *)(a3 + 64) == 17 )
    _InterlockedExchange64((volatile __int64 *)(a1 + 392), WfpGetTickCount());
}
