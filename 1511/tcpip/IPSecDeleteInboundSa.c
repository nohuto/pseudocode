/*
 * XREFs of IPSecDeleteInboundSa @ 0x1C01F5F44
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C016BB74 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C01F5D50 (IPSecCreateLarvalInboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C01F6128 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C01F64CC (IPSecExpireInboundSa.c)
 *     IPSecInboundSaExpired @ 0x1C01F69E0 (IPSecInboundSaExpired.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C01FB0F0 (IPsecDeleteInboundSaHashTableVisitor.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C01FD61C (IPSecInitiatorNegotiateSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C016D50C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01F5BE8 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecStopTimerSa @ 0x1C01F728C (IPSecStopTimerSa.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C01FA94C (IPSecRemoveInboundSaFromAllIndices.c)
 */

__int64 __fastcall IPSecDeleteInboundSa(__int64 *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
    }
    return IPSecTraceSa(*a1);
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement(&dword_1C01BA9C4);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement(&gIPSecGlobalStats);
    }
    _InterlockedIncrement(&dword_1C01BA9CC);
    IPSecRemoveInboundSaFromAllIndices(*a1);
    v3 = *(_QWORD *)(*a1 + 8);
    if ( v3 )
      *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 480);
    IPSecStopTimerSa(0x1000000LL, 8LL, a1, *a1 + 480);
    IPSecStopTimerSa(0x2000000LL, 9LL, a1, *a1 + 656);
    IPsecFindAndDeleteSaFromSaList(*a1, v4);
    return IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
