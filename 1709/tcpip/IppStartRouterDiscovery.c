/*
 * XREFs of IppStartRouterDiscovery @ 0x1C0005204
 * Callers:
 *     IppReconnectSubInterface @ 0x1C0006F20 (IppReconnectSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00085FC (IppCreateSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0009C60 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01667D4 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0166B3C (IppHandlePrefixSharingChanged.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01988F4 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0199230 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01992D0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  unsigned int v4; // eax
  unsigned int v5; // eax
  __int64 *i; // rsi
  unsigned int v7; // eax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_80ea80c0c11833d72e5e20bf876366b3_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
    {
      v5 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 484) = v5;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick((unsigned int)v2, v5);
    }
    else
    {
      *(_DWORD *)(a1 + 484) = 0;
      *(_DWORD *)(a1 + 480) = 0;
    }
    result = (unsigned int)(v2 - 6);
    *(_DWORD *)(a1 + 488) = result;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0, 0, 1, 2);
    result = *(_QWORD *)(a1 + 40);
    if ( (*(_DWORD *)(result + 36) & 2) != 0 )
    {
      v4 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v4 = 1;
      *(_DWORD *)(a1 + 484) = v4;
      *(_DWORD *)(a1 + 480) = 3;
      result = IppTimerUpdateNextExpirationTick((unsigned int)v2, v4);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 464); i != (__int64 *)(a1 + 464); i = (__int64 *)*i )
      {
        v7 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v7 = 1;
        *((_DWORD *)i + 5) = v7;
        *((_DWORD *)i + 4) = 3;
        result = IppTimerUpdateNextExpirationTick((unsigned int)v2, v7);
      }
    }
    *(_BYTE *)(a1 + 488) = 0;
  }
  return result;
}
