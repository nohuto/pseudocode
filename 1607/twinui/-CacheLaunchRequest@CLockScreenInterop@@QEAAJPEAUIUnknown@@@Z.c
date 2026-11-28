/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1802CD334
 * Callers:
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::CacheLaunchRequest(CLockScreenInterop *this, struct IUnknown *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( !v2 )
  {
    v3 = -2147467259;
    v4 = 53LL;
    v5 = 2147500037LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\shell\\inc\\lockscreenappinterop.h",
      (const char *)v5);
    return v3;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v4 = 54LL;
    goto LABEL_3;
  }
  return 0LL;
}
