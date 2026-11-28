/*
 * XREFs of ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x180504760
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::ItemSelected(
        CSnapAssistControllerBase *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        const struct tagRECT *a3)
{
  __int64 WindowForView; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  if ( !WindowForView )
  {
    v7 = -2147019873;
    v8 = 110LL;
    v9 = 2147947423LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)v9);
    return v7;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct tagRECT *, __int64))(**((_QWORD **)this + 6) + 24LL))(
          *((_QWORD *)this + 6),
          WindowForView,
          a3,
          2LL);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v8 = 111LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **), __int64))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    a2,
    4LL);
  return 0LL;
}
