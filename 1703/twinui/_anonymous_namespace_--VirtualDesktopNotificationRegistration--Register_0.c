/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register_0 @ 0x180319BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x180076DF0 (--4-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Register_0(
        IVirtualDesktopNotificationService *pSource,
        IAppLayoutItem *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, IVirtualDesktopNotificationService *, IVirtualDesktopNotificationService *))a2->GetType)(
         a2,
         pSource,
         pSource + 3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *)&pSource[4],
      a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFu,
      "shell\\twinui\\multitaskingview\\lib\\VirtualDesktopEvents.h",
      v4);
    return v5;
  }
}
