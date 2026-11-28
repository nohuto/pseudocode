/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18012022C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$11 @ 0x18011FE45 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile_::_1_::dtor$2 @ 0x1801263D7 (_Microsoft--Diagnostics--ETWConsumer--ProcessSingleETLFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$8 @ 0x18012CC6E (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$5 @ 0x18012D129 (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$5.c)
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
