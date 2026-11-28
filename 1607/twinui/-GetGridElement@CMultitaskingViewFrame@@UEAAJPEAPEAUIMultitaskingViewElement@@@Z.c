/*
 * XREFs of ?GetGridElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIMultitaskingViewElement@@@Z @ 0x180015820
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetGridElement(
        CMultitaskingViewFrame *this,
        struct IMultitaskingViewElement **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 315) )
    return 2147943568LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMultitaskingViewElement **))this + 315))(
         *((_QWORD *)this + 315),
         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28B,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
