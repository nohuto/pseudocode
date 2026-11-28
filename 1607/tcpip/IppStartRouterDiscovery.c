/*
 * XREFs of IppStartRouterDiscovery @ 0x1C00AE06C
 * Callers:
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C009B3E4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCreateSubInterface @ 0x1C009F5DC (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00AC318 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C0158F08 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01591A4 (IppHandlePrefixSharingChanged.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01815BC (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0181EA0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0181F50 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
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
      &WPP_10153698691c355e594214d24fdc1f08_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v5 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 484) = v5;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick(v2, v5);
    }
    else
    {
      *(_DWORD *)(a1 + 484) = 0;
      *(_DWORD *)(a1 + 480) = 0;
    }
    *(_DWORD *)(a1 + 488) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0LL, 1LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v3 = 1;
      *(_DWORD *)(a1 + 484) = v3;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 464); i != (__int64 *)(a1 + 464); i = (__int64 *)*i )
      {
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v6 = 1;
        *((_DWORD *)i + 5) = v6;
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 488) = 0;
  }
}
