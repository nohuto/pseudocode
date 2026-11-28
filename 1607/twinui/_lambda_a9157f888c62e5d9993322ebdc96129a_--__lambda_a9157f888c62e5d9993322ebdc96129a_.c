/*
 * XREFs of _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_ @ 0x1804EF3EC
 * Callers:
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180289A90 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 *     ??_G?$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804EF520 (--_G-$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F23E4 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)a1);
}
