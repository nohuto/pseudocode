/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?NgcFreeEnumState@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180200150
 * Callers:
 *     _SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor$2 @ 0x180203D21 (_SystemSettings--DataModel--CFixPinHyperlink--CreateInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x1802052DA (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void NgcFreeEnumState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void NgcFreeEnumState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return NgcFreeEnumState();
  return result;
}
