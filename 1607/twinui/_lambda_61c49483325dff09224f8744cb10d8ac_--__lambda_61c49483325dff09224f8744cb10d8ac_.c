/*
 * XREFs of _lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_ @ 0x18056C894
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056CC40 (--_E-$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18056CD80 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)(a1 + 16));
}
