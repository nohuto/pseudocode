/*
 * XREFs of IppStartRouterDiscovery @ 0x1C008C110
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0089874 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C008BCEC (IppReconnectSubInterface.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008EF4C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C014EFE8 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C014F374 (IppHandlePrefixSharingChanged.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0174374 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0174C60 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0174D10 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // eax
  __int64 *i; // rsi
  unsigned int v5; // eax
  unsigned int v6; // eax

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_f83de9aaea4d012161d9b6f2cc3610b5_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v5 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 476) = v5;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v5);
    }
    else
    {
      *(_DWORD *)(a1 + 476) = 0;
      *(_DWORD *)(a1 + 472) = 0;
    }
    *(_DWORD *)(a1 + 480) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0, 1);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v3 = 1;
      *(_DWORD *)(a1 + 476) = v3;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
      {
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v6 = 1;
        *((_DWORD *)i + 5) = v6;
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 480) = 0;
  }
}
