/*
 * XREFs of ?ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x180060210
 * Callers:
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x180059844 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005E790 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180060330 (-SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x1800879F0 (-SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z @ 0x18012F410 (-GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z.c)
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18012F430 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::ApplyOperation(
        CWin32ApplicationView *this,
        struct IApplicationViewOperation *a2)
{
  __int64 (__fastcall *v4)(ApplicationViewOperation *__hidden, int *); // rax
  int Visibility; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 (__fastcall *v8)(ApplicationViewOperation *__hidden, struct IApplicationViewPosition **); // rax
  int Position; // eax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+48h] [rbp+10h] BYREF
  struct IApplicationViewPosition *v17; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, int *))(*(_QWORD *)a2 + 80LL);
  if ( v4 == ApplicationViewOperation::GetVisibility )
    Visibility = ApplicationViewOperation::GetVisibility(a2, &v16);
  else
    Visibility = v4(a2, &v16);
  v6 = Visibility;
  if ( Visibility < 0 )
  {
    v13 = (unsigned int)Visibility;
    v14 = 571LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v13,
      -2);
    return v6;
  }
  v7 = CApplicationViewBase::SetCloak(this, 1LL, v16 == 0);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 572LL;
    goto LABEL_13;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v17);
  v8 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, struct IApplicationViewPosition **))(*(_QWORD *)a2 + 64LL);
  if ( v8 == ApplicationViewOperation::GetPosition )
    Position = ApplicationViewOperation::GetPosition(a2, &v17);
  else
    Position = v8(a2, &v17);
  if ( Position < 0 || (v12 = CWin32ApplicationView::SetPosition(this, v17), v10 = v12, v12 >= 0) )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x242,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v12,
      -2);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v17);
  return v10;
}
