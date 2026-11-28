/*
 * XREFs of ?HandleFlashingChangeForApplication@CApplicationViewManager@@UEAAXPEAUIImmersiveApplication@@H@Z @ 0x1802BCA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@AEAAJV_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@H@Z @ 0x1802BB788 (--$_HandleFlashingChange@V_lambda_dafc2c99c39dbaf60a815ea558bf8360_@@@CApplicationViewManager@@A.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationViewManager::HandleFlashingChangeForApplication(
        CApplicationViewManager *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  __int64 v6[4]; // [rsp+28h] [rbp-20h] BYREF
  struct IImmersiveApplication *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+58h] [rbp+10h]

  v7 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v7);
  v8 = v6;
  v6[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v6);
  v6[1] = (__int64)this - 128;
  CApplicationViewManager::_HandleFlashingChange<_lambda_dafc2c99c39dbaf60a815ea558bf8360_>((__int64)this - 128, v6, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
