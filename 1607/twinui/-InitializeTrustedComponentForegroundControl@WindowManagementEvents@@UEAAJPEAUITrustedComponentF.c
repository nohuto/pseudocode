/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x1800FF210
 * Callers:
 *     ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z @ 0x18007B5C0 (-InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1800688C4 (--4-$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultit.c)
 */

__int64 __fastcall WindowManagementEvents::InitializeTrustedComponentForegroundControl(
        WindowManagementEvents *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=(
    (__int64 *)&WindowManagementEvents::s_foregroundControl,
    (__int64)a2);
  return 0LL;
}
