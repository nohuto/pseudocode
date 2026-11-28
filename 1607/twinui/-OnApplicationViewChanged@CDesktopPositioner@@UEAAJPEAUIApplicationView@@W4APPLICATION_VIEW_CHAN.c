/*
 * XREFs of ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800EC900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180087790 (-GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x1800879F0 (-SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68 (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  char v7; // r14
  HWND WindowForView; // rsi
  __int64 (__fastcall *v9)(__int64, const GUID *, struct IShellPositionerPriority **); // rax
  int Interface; // eax
  struct IShellPositionerPriority *v11; // rcx
  bool v12; // r15
  __int64 (__fastcall *v13)(CApplicationViewBase *, struct IShellPositionerPriority **); // rax
  int PositionerPriority; // eax
  int v15; // edi
  __int64 (*v16)(void); // rax
  int CurrentPositioner; // eax
  struct IShellPositionerPriority *v18; // rcx
  __int64 (__fastcall *v19)(__int64, unsigned int, unsigned int); // rax
  struct IShellPositionerPriority *v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v20[1] = (struct IShellPositionerPriority *)-2LL;
  v4 = a3 - 7;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 7 )
        CDesktopPositioner::_OnSizeConstraintsChanged((CDesktopPositioner *)(a1 - 104), a2);
      return 0LL;
    }
  }
  v7 = 0;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))a2,
                          a2);
  if ( WindowForView )
  {
    v20[0] = 0LL;
    v9 = **(__int64 (__fastcall ***)(__int64, const GUID *, struct IShellPositionerPriority **))a2;
    if ( (char *)v9 == (char *)CWin32ApplicationView::QueryInterface )
      Interface = CWin32ApplicationView::QueryInterface(a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)v20);
    else
      Interface = (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
                ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)a2,
                    &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                    v20)
                : v9((__int64)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, v20);
    if ( Interface < 0 || GetPropW(WindowForView, L"ViewWindowHasEverUncloaked") )
    {
      v7 = 0;
    }
    else
    {
      v7 = 1;
      SetPropW(WindowForView, L"ViewWindowHasEverUncloaked", HANDLE_FLAG_INHERIT);
    }
    v11 = v20[0];
    if ( v20[0] )
    {
      v20[0] = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v12 = 0;
  v20[0] = 0LL;
  v13 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority **))(*(_QWORD *)a2 + 240LL);
  if ( v13 == CApplicationViewBase::GetPositionerPriority )
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, v20);
  else
    PositionerPriority = v13(a2, v20);
  v15 = PositionerPriority;
  if ( PositionerPriority < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)PositionerPriority,
      (int)v20[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  }
  else
  {
    v16 = *(__int64 (**)(void))(*(_QWORD *)v20[0] + 24LL);
    if ( (char *)v16 == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((RTL_SRWLOCK *)v20[0]);
    else
      CurrentPositioner = v16();
    v12 = CurrentPositioner == 0;
    v18 = v20[0];
    if ( v20[0] )
    {
      v20[0] = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v15 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( v12 )
    {
      if ( v7 && WindowForView )
        DwmpTransitionWindow(WindowForView, 93LL);
      v19 = *(__int64 (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)a2 + 72LL);
      if ( v19 == CApplicationViewBase::SetCloak )
        CApplicationViewBase::SetCloak((__int64)a2, 1u, 0);
      else
        ((void (__fastcall *)(struct IApplicationView *, __int64))v19)(a2, 1LL);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E8,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v15,
    (int)v20[0]);
  return (unsigned int)v15;
}
