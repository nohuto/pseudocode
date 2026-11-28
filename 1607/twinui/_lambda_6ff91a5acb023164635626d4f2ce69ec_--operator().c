/*
 * XREFs of _lambda_6ff91a5acb023164635626d4f2ce69ec_::operator() @ 0x1800CCDAC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0f991d08293db6427bbb64df0845a292_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CBDE0 (-Run@-$CTaskWrapper@V_lambda_0f991d08293db6427bbb64df0845a292_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x180089B20 (-RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6ff91a5acb023164635626d4f2ce69ec_::operator()(
        struct IImmersiveApplication **a1,
        RTL_SRWLOCK *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **); // rax
  struct IImmersiveApplication *v5; // rdx
  int ViewForApplication; // eax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, CWin32ApplicationView *, int); // rax
  struct IApplicationView *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **))*((_QWORD *)a2->Ptr + 7);
  v5 = *a1;
  if ( v4 == CApplicationViewManager::GetViewForApplication )
    ViewForApplication = CApplicationViewManager::GetViewForApplication(a2, v5, &v9);
  else
    ViewForApplication = v4(a2, v5, &v9);
  if ( ViewForApplication >= 0 )
  {
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, CWin32ApplicationView *, int))*((_QWORD *)a2->Ptr + 16);
    if ( v7 == CApplicationViewManager::RemoveApplicationView )
      CApplicationViewManager::RemoveApplicationView(a2, v9, 0);
    else
      v7(a2, v9, 0);
  }
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
}
