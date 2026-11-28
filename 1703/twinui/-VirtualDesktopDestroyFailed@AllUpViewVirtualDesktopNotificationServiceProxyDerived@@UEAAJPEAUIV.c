/*
 * XREFs of ?VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180318124 (--$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotific.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxyDerived::VirtualDesktopDestroyFailed(
        AllUpViewVirtualDesktopNotificationServiceProxyDerived *this,
        IVirtualDesktop *pDestroy,
        IVirtualDesktop *pFallback)
{
  unsigned int v4; // eax
  unsigned __int64 celemCapacity; // rbx
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<IAllUpViewHostInternal> host; // [rsp+30h] [rbp+8h] BYREF

  v4 = AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
         (AllUpViewVirtualDesktopNotificationServiceProxyDerived *)((char *)this - 8),
         (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
         pDestroy,
         pFallback);
  host.ptr_ = 0LL;
  celemCapacity = this->m_eventListeners._rgspCallbacks._celemCapacity;
  v6 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
  if ( (*(int (__fastcall **)(unsigned __int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHostInternal> *))(*(_QWORD *)celemCapacity + 24LL))(
         celemCapacity,
         &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
         &host) >= 0 )
    host.ptr_->EndUpdates(host.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
  return v6;
}
