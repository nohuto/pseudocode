/*
 * XREFs of ??1?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1802772C4
 * Callers:
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$5 @ 0x1801FA128 (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITabletModeChangeListener>::~ComPtr<ITabletModeChangeListener>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(a1);
}
