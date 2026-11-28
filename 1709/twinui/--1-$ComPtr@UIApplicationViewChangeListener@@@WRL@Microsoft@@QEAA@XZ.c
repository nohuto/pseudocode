/*
 * XREFs of ??1?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180161D4C
 * Callers:
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$4 @ 0x180112B94 (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::~ComPtr<IApplicationViewChangeListener>(
        Microsoft::WRL::ComPtr<IApplicationViewChangeListener> *this)
{
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(this);
}
