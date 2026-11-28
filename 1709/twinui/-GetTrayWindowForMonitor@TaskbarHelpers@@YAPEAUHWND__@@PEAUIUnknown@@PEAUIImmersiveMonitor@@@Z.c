/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001699C
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x1800166B0 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180016770 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x180236B10 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall TaskbarHelpers::GetTrayWindowForMonitor(IUnknown *punkSite, IImmersiveMonitor *a2)
{
  __int64 v2; // rbx
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  IImmersiveMonitor *ptr; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+48h] [rbp+18h] BYREF
  HMONITOR__ *hmonTarget; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF

  spMonitor.ptr_ = 0LL;
  IUnknown_QueryService(
    punkSite,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    (void **)&spMonitor.ptr_);
  v2 = 0LL;
  if ( spMonitor.ptr_ )
  {
    GetHandle = spMonitor.ptr_->GetHandle;
    if ( (char *)GetHandle == (char *)CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)spMonitor.ptr_, &hmonTarget);
    else
      Handle = GetHandle(spMonitor.ptr_, &hmonTarget);
    if ( Handle >= 0 )
    {
      v10 = 0LL;
      lParam[0] = (LPARAM)&v10;
      lParam[1] = (LPARAM)hmonTarget;
      EnumWindows(
        (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>,
        (LPARAM)lParam);
      v2 = v10;
    }
    ptr = spMonitor.ptr_;
    if ( spMonitor.ptr_ )
    {
      spMonitor.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return (HWND__ *)v2;
}
