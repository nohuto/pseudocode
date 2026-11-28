/*
 * XREFs of ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0
 * Callers:
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1800339E0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180033C90 (-GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x1800E8014 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FDEE0 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FDFF0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FE4B0 (-RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180087790 (-GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z @ 0x180087F50 (-SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E7094 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180500A74 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerPriorityForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IShellPositionerPriority **a3)
{
  __int64 (__fastcall *v6)(CApplicationViewBase *, struct IShellPositionerPriority **); // rax
  int PositionerPriority; // eax
  struct IShellPositionerPriority *v8; // rcx
  unsigned int v9; // ebx
  struct IApplicationView *v11; // rdx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const struct _GUID *v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  __int64 (__fastcall *v17)(CApplicationViewBase *, struct IShellPositionerPriority *); // rax
  int v18; // eax
  int Instance; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  struct IShellPositionerPriority *v24; // [rsp+48h] [rbp+18h] BYREF

  v22 = -2;
  if ( a3 )
    *a3 = 0LL;
  v24 = 0LL;
  v6 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority **))(*(_QWORD *)a2 + 240LL);
  if ( v6 == CApplicationViewBase::GetPositionerPriority )
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, &v24);
  else
    PositionerPriority = v6(a2, &v24);
  if ( PositionerPriority >= 0 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v24 = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v11);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v14, (void **)&v24);
      if ( Instance >= 0 )
        goto LABEL_17;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x368,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)Instance,
        -2);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v16 = PositionerPriority_CreateInstance(*((_DWORD *)this + 28), v15, &v24);
  v9 = v16;
  if ( v16 < 0 )
  {
    v20 = (unsigned int)v16;
    v21 = 791LL;
    goto LABEL_26;
  }
LABEL_17:
  v17 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority *))(*(_QWORD *)a2 + 248LL);
  if ( v17 == CApplicationViewBase::SetPositionerPriority )
    v18 = CApplicationViewBase::SetPositionerPriority(a2, v24);
  else
    v18 = v17(a2, v24);
  v9 = v18;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 794LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v20,
      v22);
    v8 = v24;
    goto LABEL_11;
  }
LABEL_6:
  v8 = v24;
  if ( a3 )
  {
    if ( v24 )
    {
      (*(void (**)(void))(*(_QWORD *)v24 + 8LL))();
      v8 = v24;
    }
    *a3 = v8;
  }
  v9 = 0;
LABEL_11:
  if ( v8 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
