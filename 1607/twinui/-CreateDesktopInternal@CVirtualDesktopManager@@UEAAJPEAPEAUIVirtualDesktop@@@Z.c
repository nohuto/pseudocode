/*
 * XREFs of ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x18054D870
 * Callers:
 *     ?CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x18054D9E0 (-CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x18054D388 (--$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x18054D5B8 (--1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x18054EB58 (-Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDes.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopManager::CreateDesktopInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  struct IVirtualDesktop *v8; // rax
  struct IVirtualDesktop *v10[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v11[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v10[1] = (struct IVirtualDesktop *)-2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *)v11);
  if ( a2 )
    *a2 = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    v10[0] = 0LL;
    v5 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v10);
    v6 = (*(__int64 (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v5 + 56LL))(v5, v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 9) + 24LL))(
             *((_QWORD *)this + 9),
             v10[0]);
      v4 = v6;
      if ( v6 >= 0 )
      {
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
          (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *)v11,
          v10[0],
          *((struct IVirtualDesktopCollection **)this + 6));
        if ( a2 )
        {
          v8 = v10[0];
          v10[0] = 0LL;
          *a2 = v8;
        }
        v4 = 0;
        goto LABEL_13;
      }
      v7 = 265LL;
    }
    else
    {
      v7 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_13:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v10);
    goto LABEL_14;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)0x8007139FLL);
LABEL_14:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::~VirtualDesktopCreatedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *)v11);
  return v4;
}
