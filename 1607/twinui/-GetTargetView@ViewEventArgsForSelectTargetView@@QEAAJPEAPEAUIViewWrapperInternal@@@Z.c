/*
 * XREFs of ?GetTargetView@ViewEventArgsForSelectTargetView@@QEAAJPEAPEAUIViewWrapperInternal@@@Z @ 0x1800DA674
 * Callers:
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEventArgsForSelectTargetView::GetTargetView(
        ViewEventArgsForSelectTargetView *this,
        struct IViewWrapperInternal **a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 80) )
  {
    v2 = -2147023728;
    v3 = 335LL;
    v4 = 2147943568LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v4,
      v7);
    return v2;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IViewWrapperInternal **))this + 11))(
           *((_QWORD *)this + 11),
           &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f,
           a2);
    v2 = v6;
    if ( v6 < 0 )
    {
      v4 = (unsigned int)v6;
      v3 = 339LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
