/*
 * XREFs of wil::details::functor_wrapper_void__lambda_89648a5de419a7f5216a59b265dd52ef__&___ptr64_::Run @ 0x180218F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801003E0 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     _lambda_16b25cacd8da3092a502bec9c01dbb07_::operator() @ 0x180215460 (_lambda_16b25cacd8da3092a502bec9c01dbb07_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_89648a5de419a7f5216a59b265dd52ef______ptr64_::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 8);
  v5 = lambda_16b25cacd8da3092a502bec9c01dbb07_::operator()(v4, &v8, a3, a4);
  v6 = *(__int64 **)(v4 + 64);
  if ( v6 != v5 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      v6,
      v5);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return 0LL;
}
