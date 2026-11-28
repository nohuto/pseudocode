/*
 * XREFs of ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A57C
 * Callers:
 *     ?AppLayoutChanged@TabletModeCoverWindow@@UEAAJPEAUIAppLayout@@@Z @ 0x18005A9E0 (-AppLayoutChanged@TabletModeCoverWindow@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?ShellTargetChanged@TabletModeCoverWindow@@UEAAJPEAUIApplicationView@@@Z @ 0x18005AA30 (-ShellTargetChanged@TabletModeCoverWindow@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800670F0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 * Callees:
 *     ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18005A894 (-GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x18005AF90 (-InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::UpdateWindowOrder(TabletModeCoverWindow *this)
{
  __int64 v2; // rdi
  struct IApplicationView *v3; // rdx
  HWND WindowForView; // rax
  HWND v5; // rsi
  CShellSnapComponent *v6; // rcx
  HWND v7; // rdx
  __int64 (__fastcall *v8)(CShellSnapComponent *__hidden, HWND, HWND); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 184) )
    return 0LL;
  v14 = 0LL;
  v2 = 1LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
  if ( TabletModeCoverWindow::GetLowestLayoutView(this, &v14) >= 0 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(v14, v3);
    v5 = WindowForView;
    if ( WindowForView )
    {
      v2 = -2LL;
      if ( (GetWindowLongW(WindowForView, -20) & 8) == 0 )
        v2 = (__int64)v5;
    }
  }
  if ( !IsWindowVisible(*((HWND *)this + 11)) )
    ShowWindow(*((HWND *)this + 11), 8);
  v6 = (CShellSnapComponent *)*((_QWORD *)this + 20);
  v7 = (HWND)*((_QWORD *)this + 11);
  v8 = *(__int64 (__fastcall **)(CShellSnapComponent *__hidden, HWND, HWND))(*(_QWORD *)v6 + 40LL);
  if ( v8 == CShellSnapComponent::InsertAfterWindow )
    v9 = CShellSnapComponent::InsertAfterWindow(v6, v7, (HWND)v2);
  else
    v9 = v8(v6, v7, (HWND)v2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B1,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    (const char *)(unsigned int)v9,
    v12);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
  return v10;
}
