/*
 * XREFs of ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180067250 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x1800CFAE4 (-RegisterRawInput@JointResize@@AEAAX_N@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800CFB60 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     ?IsCursorSuppressed@JointResize@@CA_NXZ @ 0x1800CFC00 (-IsCursorSuppressed@JointResize@@CA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180185770 (-RegisterViewChanges@JointResize@@AEAAX_N@Z.c)
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1802D49E0 (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802D4D30 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 *     ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x1802D4DDC (-GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowBorderEnter(
        JointResize *this,
        HWND__ *window,
        __int64 part,
        __int64 modifiers)
{
  int v4; // esi
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  HRESULT GhostDivider; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp+8h] BYREF

  v4 = part;
  if ( !LOBYTE(this->m_settingsCache.ptr_) && (modifiers & 2) == 0 && !JointResize::IsCursorSuppressed() )
  {
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    if ( JointResize::GetViewForWindow((JointResize *)((char *)this - 64), window, &view.ptr_) >= 0
      && JointResize::CalculateSecondaryView((JointResize *)((char *)this - 64), view.ptr_, v4) >= 0 )
    {
      GhostDivider = JointResize::CreateGhostDivider(
                       (JointResize *)((char *)this - 64),
                       AnimateIn,
                       (const GhostDividerPlacement)(v4 != 10));
      if ( GhostDivider >= 0 )
      {
        JointResize::RegisterRawInput((JointResize *)((char *)this - 64), 1);
        JointResize::RegisterViewChanges((JointResize *)((char *)this - 64), 1);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        return;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB6u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", GhostDivider);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  GetSite = this->GetSite;
  if ( (char *)GetSite == (char *)JointResize::OnArrangedWindowBorderExit )
    JointResize::OnArrangedWindowBorderExit(this);
  else
    ((void (__fastcall *)(JointResize *, HWND__ *, __int64, __int64))GetSite)(this, window, part, modifiers);
}
