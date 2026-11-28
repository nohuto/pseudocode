/*
 * XREFs of ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1804F26E0
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1805BC490 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804D3F1C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 */

void __fastcall FlowUIBase::_HideRunningShares(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningSharesToView);
  FireContentTransition(a3, a2, 0LL);
  *((_BYTE *)this + 324) = 0;
  FlowUIBase::_SetFocusOnFirstItem(this, a2);
}
