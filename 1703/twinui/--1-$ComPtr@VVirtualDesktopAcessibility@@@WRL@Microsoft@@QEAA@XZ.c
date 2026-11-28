/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2A8
 * Callers:
 *     _VirtualDesktopAcessibility_CreateInstance_::_1_::dtor$0 @ 0x18013F349 (_VirtualDesktopAcessibility_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAcessibility_VirtualDesktopAcessibility_enum__TABLETMODESTATE_&___ptr64_IVirtualDesktopNotificationServicePrivate_____ptr64_&___ptr64_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopManagerPrivate_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180140262 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAcessibility_VirtualDesktopAcessibilit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::~ComPtr<VirtualDesktopAcessibility>(
        Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease(this);
}
