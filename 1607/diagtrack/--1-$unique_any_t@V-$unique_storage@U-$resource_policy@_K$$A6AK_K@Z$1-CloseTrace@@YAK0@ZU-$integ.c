/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800FCD74
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$3 @ 0x180057E8B (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile_::_1_::dtor$1 @ 0x1800FE001 (_Microsoft--Diagnostics--CETWConsumer--ProcessSingleETLFile_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>>(
        TRACEHANDLE *a1)
{
  ULONG result; // eax

  if ( *a1 != -1LL )
    return CloseTrace(*a1);
  return result;
}
