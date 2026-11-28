/*
 * XREFs of IppReconnectSubInterface @ 0x1C0093440
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008C55C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C015C348 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x1C00870A0 (IppResetNeighborsUnderNSLock.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppValidateSettingsOnReconnect @ 0x1C0093544 (IppValidateSettingsOnReconnect.c)
 *     IppReconnectAddresses @ 0x1C00935D4 (IppReconnectAddresses.c)
 *     WPP_SF_Dsx @ 0x1C015E098 (WPP_SF_Dsx.c)
 */

_QWORD *__fastcall IppReconnectSubInterface(_LIST_ENTRY *a1, char a2)
{
  __int64 Blink; // rbx
  int v5; // edx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  Blink = (__int64)a1->Blink;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21,
      *(_QWORD *)(*(_QWORD *)Blink + 40LL),
      *(_DWORD *)(Blink + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 8LL),
      (char)a1[1].Flink);
  }
  *(_QWORD *)(Blink + 72) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock((_QWORD *)Blink, a1, 0);
  IppReconnectAddresses(Blink);
  *(_QWORD *)(Blink + 896) = 0LL;
  *(_QWORD *)(Blink + 904) = 0LL;
  if ( (*(_BYTE *)(Blink + 401) & 8) != 0 )
  {
    IppStartRouterDiscovery(Blink);
    if ( (*(_BYTE *)(Blink + 400) & 2) == 0 )
      *(_BYTE *)(Blink + 401) |= 4u;
  }
  IppValidateSettingsOnReconnect(Blink);
  v5 = 0;
  *(_DWORD *)(Blink + 572) = 0;
  if ( a2 && *(_DWORD *)(Blink + 32) == 1 )
    v5 = 1073746025;
  v7 = 1;
  v8 = Blink + 32;
  v9 = 4;
  v10 = 16;
  return IppNotifyInterfaceChange(Blink, v5, 0, (__int64)&v7, 10);
}
