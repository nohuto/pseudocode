/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DB4
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$4 @ 0x180112B1C (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::~ComPtr<IVirtualDesktopPersistence>(
        Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(this);
}
