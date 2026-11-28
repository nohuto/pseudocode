/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E74
 * Callers:
 *     _VirtualDesktopAcessibility_CreateInstance_::_1_::dtor$0 @ 0x18010F6D8 (_VirtualDesktopAcessibility_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAcessibility_VirtualDesktopAcessibility_enum__TABLETMODESTATE_&___ptr64_IVirtualDesktopNotificationServicePrivate_____ptr64_&___ptr64_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopManagerPrivate_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x18010F6F0 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAcessibility_VirtualDeskt_ea_18010F6F0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::~ComPtr<VirtualDesktopAcessibility>(
        Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease(this);
}
