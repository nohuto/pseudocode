/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1F0
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$5 @ 0x18013F5B1 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$5.c)
 *     _VirtualDesktopAcessibility::_VirtualDesktopAcessibility_::_1_::dtor$2 @ 0x180485DF8 (_VirtualDesktopAcessibility--_VirtualDesktopAcessibility_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::~ComPtr<IVirtualDesktopCollection>(
        Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(this);
}
