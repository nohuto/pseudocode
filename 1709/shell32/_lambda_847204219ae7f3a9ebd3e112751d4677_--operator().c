/*
 * XREFs of _lambda_847204219ae7f3a9ebd3e112751d4677_::operator() @ 0x18008B6F8
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677__.c)
 * Callees:
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18005A35C (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_847204219ae7f3a9ebd3e112751d4677_::operator()(CListViewHost **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  unsigned int VisibleSlotCount; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3;
  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(*a1, 1);
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v3 + 64))(a3, VisibleSlotCount);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5F,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
