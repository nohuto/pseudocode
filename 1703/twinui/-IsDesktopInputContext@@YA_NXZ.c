/*
 * XREFs of ?IsDesktopInputContext@@YA_NXZ @ 0x1800D2388
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800D2170 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F5110 (-v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z @ 0x1800D0540 (-GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D1B98 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalit.c)
 */

bool __fastcall IsDesktopInputContext(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  HRESULT UserInputContext; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::Holographic::UserInputContext context; // [rsp+30h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding>::ReportUsageToService(a1, a2, a3);
  context = Desktop2D;
  UserInputContext = Windows::Internal::Shell::Holographic::GetUserInputContext(&context);
  if ( UserInputContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x13u,
      "shell\\twinui\\common\\inc\\inputcontexthelper.h",
      UserInputContext);
  return context == Desktop2D;
}
