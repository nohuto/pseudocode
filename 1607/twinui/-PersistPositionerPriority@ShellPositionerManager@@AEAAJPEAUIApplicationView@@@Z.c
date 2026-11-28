/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8
 * Callers:
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1800339E0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7800 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FDEE0 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FDFF0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FE4B0 (-RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 * Callees:
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x1800E8AE0 (-GetBitfieldToPersist@PositionerPriority@@UEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        struct IApplicationView *a2)
{
  int PositionerPriorityForView; // eax
  unsigned int LastError; // edi
  struct IShellPositionerPriority *v5; // rbx
  int v6; // eax
  unsigned int (__fastcall *v7)(PositionerPriority *__hidden); // rax
  unsigned int BitfieldToPersist; // eax
  struct IApplicationView *v9; // rdx
  unsigned int v10; // edi
  HWND WindowForView; // rax
  const char *v12; // r9
  PositionerPriority *v13; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PositionerPriority *v18; // [rsp+50h] [rbp+18h] BYREF
  struct IShellPositionerPriority *v19; // [rsp+58h] [rbp+20h] BYREF

  v19 = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v19);
  LastError = PositionerPriorityForView;
  v5 = v19;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      -2);
    goto LABEL_10;
  }
  v18 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IShellPositionerPriority *, GUID *, PositionerPriority **))v19)(
         v19,
         &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294,
         &v18);
  LastError = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 847LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v15,
      -2);
    goto LABEL_8;
  }
  v7 = *(unsigned int (__fastcall **)(PositionerPriority *__hidden))(*(_QWORD *)v18 + 24LL);
  if ( v7 == PositionerPriority::GetBitfieldToPersist )
    BitfieldToPersist = PositionerPriority::GetBitfieldToPersist(v18);
  else
    BitfieldToPersist = v7(v18);
  v10 = BitfieldToPersist;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v9);
  if ( !WindowForView )
  {
    LastError = -2147023728;
    v15 = 2147943568LL;
    v16 = 854LL;
    goto LABEL_18;
  }
  if ( SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v10) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x359,
                  (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                  v12);
LABEL_8:
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_10:
  if ( v5 )
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v5 + 16LL))(v5);
  return LastError;
}
