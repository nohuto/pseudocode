/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180076094
 * Callers:
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015C900 (-StopConsumer@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
        TRACEHANDLE *a1,
        TRACEHANDLE a2)
{
  TRACEHANDLE v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 != -1LL )
  {
    LastError = GetLastError();
    CloseTrace(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
