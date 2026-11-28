/*
 * XREFs of _lambda_90a9cf571864341a2a12bf937e8a0305_::__lambda_90a9cf571864341a2a12bf937e8a0305_ @ 0x180069FBC
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180069908 (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAPEAXI@Z @ 0x180069DB0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_90a9cf571864341a2a12bf937e8a0305_::__lambda_90a9cf571864341a2a12bf937e8a0305_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
