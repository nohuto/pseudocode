/*
 * XREFs of ?IsDesktopInputContext@@YA_NXZ @ 0x1800DE778
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800DDD20 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800DDDD0 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800E1660 (-v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800DE7AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalit.c)
 *     ?GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z @ 0x1800DE808 (-GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z @ 0x1801CF08C (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z.c)
 */

bool __fastcall IsDesktopInputContext(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  HRESULT UserInputContext; // eax
  HRESULT UserDisplayContext; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::Holographic::UserInputContext context; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+38h] [rbp+10h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding>::ReportUsageToService(a1, a2, a3);
  context = Desktop2D;
  UserInputContext = Windows::Internal::Shell::Holographic::GetUserInputContext(&context);
  if ( UserInputContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x14u,
      "shell\\twinui\\common\\inc\\inputcontexthelper.h",
      UserInputContext);
  if ( context == Desktop2D )
    return 1;
  displayContext = HeadMountedDisplay;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(&displayContext);
  if ( UserDisplayContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1Bu,
      "shell\\twinui\\common\\inc\\inputcontexthelper.h",
      UserDisplayContext);
  return displayContext != HeadMountedDisplay;
}
