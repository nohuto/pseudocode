/*
 * XREFs of wil::details::functor_wrapper_void__lambda_a36049bf36c73b9435bad139d591b19f__&___ptr64_::Run @ 0x180218F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801003E0 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     _lambda_746f82468c98dc4640a94e513115cba8_::operator() @ 0x180215788 (_lambda_746f82468c98dc4640a94e513115cba8_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_a36049bf36c73b9435bad139d591b19f______ptr64_::Run(
        __int64 a1)
{
  HSTRING v1; // rbx
  __int64 *v2; // rax
  __int64 *v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  v1 = *(HSTRING *)(a1 + 8);
  v2 = lambda_746f82468c98dc4640a94e513115cba8_::operator()(v1, &v5);
  v3 = (__int64 *)*((_QWORD *)v1 + 7);
  if ( v3 != v2 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      v3,
      v2);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return 0LL;
}
