/*
 * XREFs of _lambda_996cccf22044f7b06fef961424ec8d78_::operator() @ 0x180274ED8
 * Callers:
 *     _lambda_3752109e28d6ea02fd1f915d996064c2_::operator() @ 0x180274F3C (_lambda_3752109e28d6ea02fd1f915d996064c2_--operator().c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

void __fastcall lambda_996cccf22044f7b06fef961424ec8d78_::operator()(LPCWSTR **a1, __int64 a2)
{
  LPCWSTR *v2; // rax
  HKEY v3; // rcx
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v3 = *(HKEY *)(a2 + 32);
  if ( v3 )
  {
    v4 = RegDeleteKeyW(v3, *v2);
    if ( v4 )
      wil::details::in1diag3::Return_Win32(
        retaddr,
        (void *)0x44,
        (__int64)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
        (const char *)v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)0x80270257LL);
  }
}
