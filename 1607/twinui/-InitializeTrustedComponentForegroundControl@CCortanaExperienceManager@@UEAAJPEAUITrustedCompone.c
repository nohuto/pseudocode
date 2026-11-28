/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CCortanaExperienceManager@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18004DC00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1800688C4 (--4-$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultit.c)
 */

__int64 __fastcall CCortanaExperienceManager::InitializeTrustedComponentForegroundControl(
        CCortanaExperienceManager *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=((char *)this + 784, a2);
  return 0LL;
}
