/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180147EB0
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x1801481C0 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2)
{
  struct IVirtualDesktop *v2; // r8
  CVirtualDesktopCollection *v4; // rcx
  bool (*v5)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *); // rax
  char v6; // al
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v11; // [rsp+28h] [rbp-20h]
  struct IVirtualDesktop **v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v14; // [rsp+50h] [rbp+8h] BYREF
  struct IVirtualDesktop *v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct IVirtualDesktop *)*((_QWORD *)this + 13);
  v4 = (CVirtualDesktopCollection *)*((_QWORD *)this + 6);
  v14 = a2;
  v15 = v2;
  v5 = *(bool (**)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CVirtualDesktopCollection::ContainsVirtualDesktop )
    v6 = CVirtualDesktopCollection::ContainsVirtualDesktop(v4, v2);
  else
    v6 = ((__int64 (__fastcall *)(CVirtualDesktopCollection *, struct IVirtualDesktop *))v5)(v4, v2);
  if ( !v6 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v8);
    return v8;
  }
  v11 = &v14;
  *(_QWORD *)v10 = this;
  v12 = &v15;
  v7 = CVirtualDesktopManager::_OnViewAdded<_lambda_5f8a16a2d4d773c54eca9497f04f5133_>(
         (struct IVirtualDesktop **)this,
         v14,
         (_QWORD **)v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v7);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_10;
  return v8;
}
