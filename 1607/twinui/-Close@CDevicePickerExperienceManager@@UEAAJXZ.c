/*
 * XREFs of ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180362660
 * Callers:
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1803627A0 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::Close(CDCompAbstractThumbnail **this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 4);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  return 0LL;
}
