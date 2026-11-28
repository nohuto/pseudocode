/*
 * XREFs of ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Desktop@Shell@Internal@5@@Z @ 0x18000D780
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40 (-_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?SetTargetView@ViewEventArgsForSelectTargetView@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180044BE0 (-SetTargetView@ViewEventArgsForSelectTargetView@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180098270 (-GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@P.c)
 *     ?GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009ADE0 (-GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800C2C20 (-GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@P.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CApplicationManager::_HandleSelectTargetViewForNavigationRequest(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView *a4)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, const unsigned __int16 *); // rax
  int ViewForSwitch; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, GUID *, CTaskWindow **); // rax
  int WindowsInternal; // eax
  int v12; // ebx
  CTaskWindow *v13; // rbx
  __int64 (__fastcall *v14)(CTaskWindow *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  __int64 (__fastcall *v16)(ViewEventArgsForSelectTargetView *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // rax
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  CTaskWindow *v18; // [rsp+60h] [rbp+20h] BYREF
  __int64 v19; // [rsp+68h] [rbp+28h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v20; // [rsp+70h] [rbp+30h] BYREF

  v20 = a3;
  v17[1] = -2LL;
  v19 = 0LL;
  v6 = *((_QWORD *)this + 67);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v6 + 56LL);
  if ( (char *)v7 == (char *)CAppViewManager::GetViewForSwitch )
    ViewForSwitch = CAppViewManager::GetViewForSwitch(v6, 1LL, a2);
  else
    ViewForSwitch = v7(v6, 1LL, a2);
  if ( ViewForSwitch < 0 )
  {
    if ( ViewForSwitch == -2147319765 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForSelectTargetView *, _QWORD))(*(_QWORD *)a4 + 48LL))(
        a4,
        0LL);
  }
  else
  {
    v20 = 0LL;
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v19, v17);
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v18 = 0LL;
    v9 = v17[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v10 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, CTaskWindow **))(*(_QWORD *)v9 + 352LL);
    if ( (char *)v10 == (char *)CImmersiveApp::GetWindowsInternal )
      WindowsInternal = CImmersiveApp::GetWindowsInternal(v9, 2LL, &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee, &v18);
    else
      WindowsInternal = v10(v9, 2LL, &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee, &v18);
    v12 = WindowsInternal;
    if ( WindowsInternal >= 0 )
    {
      v13 = v18;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      v14 = *(__int64 (__fastcall **)(CTaskWindow *__hidden, const struct _GUID *, void **))(*(_QWORD *)v13 + 40LL);
      if ( v14 == CTaskWindow::GetView )
        View = CTaskWindow::GetView(v13, &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0, (void **)&v20);
      else
        View = v14(v13, &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0, (void **)&v20);
      v12 = View;
    }
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v12 >= 0 )
    {
      v16 = *(__int64 (__fastcall **)(ViewEventArgsForSelectTargetView *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)a4 + 48LL);
      if ( v16 == ViewEventArgsForSelectTargetView::SetTargetView )
        ViewEventArgsForSelectTargetView::SetTargetView(a4, v20);
      else
        v16(a4, v20);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
}
