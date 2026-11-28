/*
 * XREFs of ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z @ 0x1800D9AD4
 * Callers:
 *     ?_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ @ 0x18009A544 (-_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ.c)
 *     ?HandleCrashRecovery@CTaskWindow@@UEAAX_N@Z @ 0x1802AAE50 (-HandleCrashRecovery@CTaskWindow@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D500 (-Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     ?ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@_J@Z @ 0x18016B3BC (-ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CTaskWindow::s_UpdateNavigationLevel(
        struct IImmersiveApplicationInternal *this,
        struct CTaskWindow::TASK_WINDOW *a2)
{
  int v4; // r8d
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  int v7; // r8d
  unsigned int v8; // edi
  void (__fastcall *v9)(__int64, _QWORD); // rax
  __int64 (__fastcall *v10)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ClientWindow; // eax
  __int64 v12; // r12
  void (__fastcall *v13)(CImmersiveApp *, struct IImmersiveMonitor **); // rax
  int v14; // eax
  ViewWrapperBase *v15[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v17; // [rsp+90h] [rbp+50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  v15[1] = (ViewWrapperBase *)-2LL;
  v4 = *((_DWORD *)a2 + 22);
  v5 = 0;
  v6 = 1;
  if ( !v4 )
  {
LABEL_17:
    v8 = 1;
    goto LABEL_5;
  }
  v7 = v4 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = 4;
      goto LABEL_5;
    }
    goto LABEL_17;
  }
  v8 = 3;
LABEL_5:
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 2))(
    *((_QWORD *)a2 + 2),
    &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
    &v18);
  v9 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 120LL);
  if ( (char *)v9 == (char *)ViewWrapperBase::Navigate )
    ViewWrapperBase::Navigate(v18, v8);
  else
    v9(v18, v8);
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
    (char *)a2 + 16,
    v15);
  v10 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v15[0] + 48LL);
  if ( v10 == ViewWrapperBase::get_ClientWindow )
    ClientWindow = ViewWrapperBase::get_ClientWindow(v15[0], &v16);
  else
    ClientWindow = v10(v15[0], &v16);
  if ( ClientWindow >= 0 )
  {
    v12 = (int)v16;
    v17 = 0LL;
    if ( this )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v13 = *(void (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)this + 464LL);
      if ( v13 == CImmersiveApp::GetMonitorInternal )
        CImmersiveApp::GetMonitorInternal(this, &v17);
      else
        v13(this, &v17);
    }
    v14 = *((_DWORD *)a2 + 3);
    if ( v14 != 5 )
      v6 = v14 + 8;
    LOBYTE(v5) = v8 == 4;
    CReportWindowVisibilityChange::ReportOwnedWindowsVisibilityChange(
      &CApplicationManagerUtility::g_pIAMGlobals[1],
      v12,
      v6,
      v17,
      this,
      v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
}
