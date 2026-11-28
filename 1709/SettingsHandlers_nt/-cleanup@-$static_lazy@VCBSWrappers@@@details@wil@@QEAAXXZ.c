/*
 * XREFs of ?cleanup@?$static_lazy@VCBSWrappers@@@details@wil@@QEAAXXZ @ 0x1801295EC
 * Callers:
 *     _lambda_e7a9ad55a1bdefb19a0b2576daec4a5c_::_lambda_invoker_cdecl_ @ 0x18011DE80 (_lambda_e7a9ad55a1bdefb19a0b2576daec4a5c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<CBSWrappers>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`CBSWrappers::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
