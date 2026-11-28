/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC740
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?SwitchTo@CWinRTApplicationView@@UEAAJXZ @ 0x18009F8C0 (-SwitchTo@CWinRTApplicationView@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CWinRTApplicationView *); // rax
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rbp
  HWND ForegroundWindow; // rax
  HWND v12; // r14
  HWND Ancestor; // rbx
  int v14; // eax
  int v15; // eax
  struct PositionerPropertySetHelpers::ViewSizePreferences *v16; // [rsp+20h] [rbp-8h]
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v19; // [rsp+48h] [rbp+20h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v19,
                           0LL,
                           v16);
  v5 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v9 = 206LL;
  }
  else
  {
    if ( ((__int64)v19.__vftable & 1) != 0 || ((__int64)v19.__vftable & 4) != 0 )
      return 0LL;
    if ( ((__int64)v19.__vftable & 2) == 0 )
    {
      v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)a2 + 32LL);
      if ( v6 == CWinRTApplicationView::SwitchTo )
        v7 = CWinRTApplicationView::SwitchTo(a2);
      else
        v7 = v6(a2);
      if ( v7 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD8,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v7,
        v17);
    }
    DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)a2 + 192LL))(
                             a2,
                             &v19);
    v5 = DetailsForActivation;
    if ( DetailsForActivation >= 0 )
    {
      if ( !LODWORD(v19.__vftable) )
      {
        v10 = -2LL;
        ForegroundWindow = GetForegroundWindow();
        v12 = ForegroundWindow;
        if ( ForegroundWindow )
        {
          Ancestor = GetAncestor(ForegroundWindow, 3u);
          if ( !Ancestor )
            Ancestor = v12;
          if ( (GetWindowLongPtrW(Ancestor, -20) & 8) == 0 )
            v10 = (__int64)Ancestor;
        }
        v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v10);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFD,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v14,
            v17);
        v15 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x100,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v15,
            v17);
      }
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 328LL))(a2);
      return 0LL;
    }
    v9 = 224LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation,
    v17);
  return v5;
}
