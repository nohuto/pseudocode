/*
 * XREFs of _lambda_195ea4fe4cda66efb1b25aed7165de39_::operator() @ 0x1803ACDDC
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_195ea4fe4cda66efb1b25aed7165de39_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 104LL))(a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF05,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
