/*
 * XREFs of wil::details::functor_wrapper_void__lambda_89e0b1ec27d79b3e921957c6bf3b3fd8__&___ptr64_::Run @ 0x18002DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_408061ea0febb9ee5f9b7445a2e64892_::operator() @ 0x18002D85C (_lambda_408061ea0febb9ee5f9b7445a2e64892_--operator().c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D4ADC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_89e0b1ec27d79b3e921957c6bf3b3fd8______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = lambda_408061ea0febb9ee5f9b7445a2e64892_::operator()(v1, (__int64)v5);
  v3 = *(_QWORD *)(v1 + 56);
  if ( v3 != v2 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      v3,
      v2);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return 0LL;
}
