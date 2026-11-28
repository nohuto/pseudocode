/*
 * XREFs of ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18010CC40
 * Callers:
 *     _lambda_64c049737fd260493caaa60c41deac2d_::operator() @ 0x1804B20A0 (_lambda_64c049737fd260493caaa60c41deac2d_--operator().c)
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009DCB0 (-GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A9D0 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CGlobalRudeWindowManager::IsWindowCloaked(CGlobalRudeWindowManager *this, HWND a2)
{
  char v4; // bl
  RTL_SRWLOCK *v5; // rdi
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  RudeWindowWin32Functions *v8; // rcx
  char (__fastcall *v9)(RudeWindowWin32Functions *, HWND); // rax
  char IsWindowCloaked; // al
  __int64 (__fastcall *v12)(CWin32ApplicationView *, int *); // rax
  int Visibility; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  struct IApplicationView *v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v16 = 0LL;
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 90);
  if ( v5
    && ((Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16),
         v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v5->Ptr + 6),
         v6 != CApplicationViewManager::GetViewForHwnd)
      ? (ViewForHwnd = v6(v5, a2, &v16))
      : (ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v5, a2, &v16)),
        ViewForHwnd >= 0) )
  {
    v12 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)v16 + 64LL);
    if ( v12 == CWin32ApplicationView::GetVisibility )
      Visibility = CWin32ApplicationView::GetVisibility(v16, &v15);
    else
      Visibility = v12(v16, &v15);
    if ( Visibility < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D1,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)Visibility);
    }
    else if ( !v15 )
    {
      v4 = 1;
    }
  }
  else
  {
    v8 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
    v9 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v8 + 72LL);
    if ( v9 == RudeWindowWin32Functions::IsWindowCloaked )
      IsWindowCloaked = RudeWindowWin32Functions::IsWindowCloaked(v8, a2);
    else
      IsWindowCloaked = v9(v8, a2);
    v4 = IsWindowCloaked;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
  return v4;
}
