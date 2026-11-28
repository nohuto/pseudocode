/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800F1DD0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x180089B20 (-RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_.c)
 *     ?SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z @ 0x1800F17E0 (-SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_94e78e0ab61cd36278875a1a9164841b_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  _QWORD *v3; // rcx
  __int64 (*v4)(void); // rax
  _QWORD *v5; // rax
  CWin32ApplicationView **v6; // rcx
  __int64 (*v7)(void); // rax
  CWin32ApplicationView **v8; // rax
  CWin32ApplicationView *v9; // rdx
  __int64 v10; // r8
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, CWin32ApplicationView *, int); // rax
  CClassicWindow *v12; // rcx
  void (__fastcall *v13)(CClassicWindow *, struct IApplicationView *); // rax

  v1 = *(RTL_SRWLOCK **)(a1 + 16);
  v3 = *(_QWORD **)(a1 + 24);
  v4 = *(__int64 (**)(void))(*v3 + 208LL);
  if ( (char *)v4 == (char *)CClassicWindow::GetApplicationView )
    v5 = v3 + 10;
  else
    v5 = (_QWORD *)v4();
  if ( *v5 )
  {
    v6 = *(CWin32ApplicationView ***)(a1 + 24);
    v7 = (__int64 (*)(void))*((_QWORD *)*v6 + 26);
    if ( (char *)v7 == (char *)CClassicWindow::GetApplicationView )
      v8 = v6 + 10;
    else
      v8 = (CWin32ApplicationView **)v7();
    v9 = *v8;
    v10 = *(unsigned int *)(a1 + 32);
    v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, CWin32ApplicationView *, int))*((_QWORD *)v1->Ptr + 16);
    if ( v11 == CApplicationViewManager::RemoveApplicationView )
      CApplicationViewManager::RemoveApplicationView(v1, v9, v10);
    else
      v11(v1, v9, v10);
    if ( !*(_DWORD *)(a1 + 32) )
    {
      v12 = *(CClassicWindow **)(a1 + 24);
      v13 = *(void (__fastcall **)(CClassicWindow *, struct IApplicationView *))(*(_QWORD *)v12 + 200LL);
      if ( v13 == CClassicWindow::SetApplicationView )
        CClassicWindow::SetApplicationView(v12, 0LL);
      else
        v13(v12, 0LL);
    }
  }
}
