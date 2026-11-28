/*
 * XREFs of ?CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180426210 (--$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotific.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxyDerived::CurrentVirtualDesktopChanged(
        RTL_SRWLOCK *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  PVOID Ptr; // rbx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  Ptr = this[7].Ptr;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 24LL))(
         Ptr,
         &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
         &v9) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  v7 = AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
         this - 1,
         (void (__fastcall *)(__int64, __int64, __int64)) IVirtualDesktopNotification::`vcall'{64,{flat}},
         (__int64)a2,
         (__int64)a3);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v7;
}
