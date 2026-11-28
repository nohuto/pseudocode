/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ @ 0x1800D11E8
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x180052E40 (-EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___(
        const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce> *callback,
        LPARAM a2)
{
  IAppLayoutItem *ptr; // rbx
  void (__fastcall *GetViewData)(IAppLayoutItem *, APPLICATION_VIEW_DATA *); // rax
  unsigned int v5; // eax
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> win32; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+48h] [rbp+10h] BYREF

  win32.ptr_ = (IRudeWindowWin32Functions *)callback[18].monitors;
  ptr = (IAppLayoutItem *)win32.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&win32);
  v9.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  GetViewData = ptr->GetViewData;
  if ( (char *)GetViewData == (char *)RudeWindowWin32Functions::EnumWindows )
    v5 = RudeWindowWin32Functions::EnumWindows(
           (RudeWindowWin32Functions *)ptr,
           (int (__fastcall *)(HWND__ *, __int64))EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_9b5896f43dafc12d7ced33639852f8ce_>,
           a2);
  else
    v5 = ((__int64 (__fastcall *)(IAppLayoutItem *, _BOOL8 (__fastcall *)(HWND__ *, HWND__ *), LPARAM))GetViewData)(
           ptr,
           EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_9b5896f43dafc12d7ced33639852f8ce_>,
           a2);
  v6 = v5;
  ptr->Release(ptr);
  ptr->Release(ptr);
  return v6;
}
