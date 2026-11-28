/*
 * XREFs of ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800393D0
 * Callers:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180039300 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopForegroundPolicy::DesktopChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktop *a2)
{
  int NewForegroundViewForDesktopSwitch; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v9; // [rsp+50h] [rbp+18h] BYREF
  struct IApplicationView *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  NewForegroundViewForDesktopSwitch = CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch(
                                        this,
                                        a2,
                                        &v10,
                                        &v9);
  v5 = NewForegroundViewForDesktopSwitch;
  if ( NewForegroundViewForDesktopSwitch < 0 )
  {
    v7 = 43LL;
    goto LABEL_11;
  }
  if ( v9 )
  {
    if ( v10 )
    {
      NewForegroundViewForDesktopSwitch = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v10 + 24LL))(v10);
      v5 = NewForegroundViewForDesktopSwitch;
      if ( NewForegroundViewForDesktopSwitch >= 0 )
        goto LABEL_4;
      v7 = 49LL;
    }
    else
    {
      NewForegroundViewForDesktopSwitch = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
      v5 = NewForegroundViewForDesktopSwitch;
      if ( NewForegroundViewForDesktopSwitch >= 0 )
        goto LABEL_4;
      v7 = 53LL;
    }
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)NewForegroundViewForDesktopSwitch,
      -2);
    goto LABEL_4;
  }
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  return v5;
}
