/*
 * XREFs of _lambda_6fb00ddab8fae34bbf59a95e4dd39fbb_::operator() @ 0x1803ACEBC
 * Callers:
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_6fb00ddab8fae34bbf59a95e4dd39fbb_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 924)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF2A,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 924) = 0;
    return 0LL;
  }
}
