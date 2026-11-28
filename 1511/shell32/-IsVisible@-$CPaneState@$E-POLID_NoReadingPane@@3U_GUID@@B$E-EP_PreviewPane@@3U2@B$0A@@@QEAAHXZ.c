/*
 * XREFs of ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18001D710
 * Callers:
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x18001CE74 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18001CEB8 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18001D100 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x18001D250 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x18001D350 (-SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z.c)
 *     ?OverrideVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x180413F5C (-OverrideVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@AEAAXXZ @ 0x18001D5B4 (-_RefreshCurrentVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$.c)
 */

__int64 __fastcall CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(__int64 a1)
{
  CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::_RefreshCurrentVisible(a1);
  return *(_BYTE *)(a1 + 24) & 1;
}
