/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C19C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804156B0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x180415898 (-ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180416070 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1804164B8 (-UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x180058AA0 (-GetBitfieldToPersist@PositionerPriority@@UEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        IApplicationView *view)
{
  HRESULT PositionerPriorityForView; // eax
  unsigned int LastError; // edi
  IShellPositionerPriority *ptr; // rbx
  HRESULT v6; // eax
  unsigned int (__fastcall *GetBitfieldToPersist)(IShellPositionerPriorityPersistence *); // rax
  unsigned int BitfieldToPersist; // eax
  unsigned int v9; // edi
  HWND WindowForView; // rax
  const char *v11; // r9
  IShellPositionerPriorityPersistence *v12; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellPositionerPriorityPersistence> persistence; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+58h] [rbp+20h] BYREF

  priority.ptr_ = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, view, &priority.ptr_);
  LastError = PositionerPriorityForView;
  ptr = priority.ptr_;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3B6u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerPriorityForView);
  }
  else
  {
    persistence.ptr_ = 0LL;
    v6 = priority.ptr_->QueryInterface(priority.ptr_, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294, (void **)&persistence);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3BAu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v6);
    }
    else
    {
      GetBitfieldToPersist = persistence.ptr_->GetBitfieldToPersist;
      if ( (char *)GetBitfieldToPersist == (char *)PositionerPriority::GetBitfieldToPersist )
        BitfieldToPersist = PositionerPriority::GetBitfieldToPersist((PositionerPriority *)persistence.ptr_);
      else
        BitfieldToPersist = GetBitfieldToPersist(persistence.ptr_);
      v9 = BitfieldToPersist;
      WindowForView = ApplicationViewHelpers::GetWindowForView(view);
      if ( WindowForView )
      {
        if ( SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v9) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x3C4u,
                        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                        v11);
      }
      else
      {
        LastError = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3C1u,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          -2147023728);
      }
    }
    v12 = persistence.ptr_;
    if ( persistence.ptr_ )
    {
      persistence.ptr_ = 0LL;
      v12->Release(v12);
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return LastError;
}
