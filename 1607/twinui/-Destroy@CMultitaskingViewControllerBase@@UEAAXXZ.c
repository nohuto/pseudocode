/*
 * XREFs of ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18013B0E0
 * Callers:
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180017470 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18013A480 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::Destroy(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((__int64 *)this + 4);
}
