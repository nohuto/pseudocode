/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1E8
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$4 @ 0x18013F5A5 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::~ComPtr<IVirtualDesktopPersistence>(
        Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(this);
}
