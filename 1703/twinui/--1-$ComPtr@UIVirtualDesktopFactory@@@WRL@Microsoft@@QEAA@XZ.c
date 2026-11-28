/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1D8
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$2 @ 0x18013F58D (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$6 @ 0x18013F5BD (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::~ComPtr<IVirtualDesktopFactory>(
        Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(this);
}
