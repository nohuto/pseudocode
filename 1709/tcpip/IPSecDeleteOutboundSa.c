/*
 * XREFs of IPSecDeleteOutboundSa @ 0x1C022969C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C0229778 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C0229B80 (IPSecExpireInboundSa.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0233E30 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C018EBE4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1C022AAB4 (IPSecStopTimerSa.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C02332D8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecTraceSaV4 @ 0x1C023815C (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0238444 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_677685bfc16d3569170e83a502282e0e_Traceguids);
    }
    if ( *(_DWORD *)(*a1 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex();
    v3 = *(_QWORD *)(*a1 + 8);
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 504) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
      _InterlockedDecrement(&dword_1C01F2C74);
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v4);
    return IPSecDeRefSa(v5, (volatile signed __int32 **)a1);
  }
}
