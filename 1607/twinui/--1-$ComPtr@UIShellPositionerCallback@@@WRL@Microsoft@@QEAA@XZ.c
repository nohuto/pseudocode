/*
 * XREFs of ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180272AE8
 * Callers:
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _CWin32ApplicationView::GetPosition_::_1_::dtor$4 @ 0x1801F1A28 (_CWin32ApplicationView--GetPosition_--_1_--dtor$4.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_15a58314189a8a32e7422e6e175f4aab____::_1_::dtor$3 @ 0x1801FA003 (_ShellPositionerHelpers--PerformCallbackOnView__lambda_15a58314189a8a32e7422e6e175f_ea_1801FA003.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_d40dd3ca7afd17f1282750c69427cf77____::_1_::dtor$3 @ 0x180299ECC (_ShellPositionerHelpers--PerformCallbackOnView__lambda_d40dd3ca7afd17f1282750c69427_ea_180299ECC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellPositionerCallback>::~ComPtr<IShellPositionerCallback>(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return (__int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          v2,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return (__int64 *)v3();
  }
  return result;
}
