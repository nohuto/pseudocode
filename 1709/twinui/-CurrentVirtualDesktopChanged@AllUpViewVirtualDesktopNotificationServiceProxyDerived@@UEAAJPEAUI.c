/*
 * XREFs of ?CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EBAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x1802EAF48 (--$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotific.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxyDerived::CurrentVirtualDesktopChanged(
        AllUpViewVirtualDesktopNotificationServiceProxyDerived *this,
        IVirtualDesktop *pDesktopOld,
        IVirtualDesktop *pDesktopNew)
{
  unsigned __int64 celemCapacity; // rbx
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IAllUpViewHostInternal> host; // [rsp+30h] [rbp+8h] BYREF

  celemCapacity = this->m_eventListeners._rgspCallbacks._celemCapacity;
  host.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
  if ( (*(int (__fastcall **)(unsigned __int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHostInternal> *))(*(_QWORD *)celemCapacity + 24LL))(
         celemCapacity,
         &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
         &host) >= 0 )
    host.ptr_->BeginUpdates(host.ptr_);
  v7 = AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
         (AllUpViewVirtualDesktopNotificationServiceProxyDerived *)((char *)this - 8),
         (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IVirtualDesktopNotification::`vcall'{64,{flat}},
         pDesktopOld,
         pDesktopNew);
  if ( host.ptr_ )
    host.ptr_->EndUpdates(host.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
  return v7;
}
