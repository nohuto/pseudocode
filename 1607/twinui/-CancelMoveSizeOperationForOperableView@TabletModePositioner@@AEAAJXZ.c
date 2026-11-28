/*
 * XREFs of ?CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ @ 0x180058580
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005A070 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 * Callees:
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005D5B8 (-IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CancelMoveSizeOperationForOperableView(TabletModePositioner *this)
{
  unsigned int v2; // ebx
  __int64 v4; // rbx
  int v5; // eax
  struct IApplicationView *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdx
  TabletModePositionerHelpers *v9[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 2) != 0 )
  {
    v9[0] = 0LL;
    v4 = *((_QWORD *)this + 35);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v9);
    v5 = (*(__int64 (__fastcall **)(__int64, HWND, TabletModePositionerHelpers **))(*(_QWORD *)v4 + 48LL))(
           v4,
           pgui.hwndMoveSize,
           v9);
    v2 = v5;
    if ( v5 >= 0 )
    {
      if ( TabletModePositionerHelpers::IsControlledView(v9[0], v6) )
      {
        SendNotifyMessageW(pgui.hwndMoveSize, 0x1Fu, 0LL, 0LL);
        v2 = 0;
        goto LABEL_11;
      }
      v2 = -2147019873;
      v8 = 2517LL;
      v7 = 2147947423LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 2514LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v7,
      (int)v9[0]);
LABEL_11:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v9);
    return v2;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9CE,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL,
    (int)v9[0]);
  return v2;
}
