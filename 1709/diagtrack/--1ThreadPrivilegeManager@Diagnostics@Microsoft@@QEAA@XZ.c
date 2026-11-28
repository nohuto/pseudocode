/*
 * XREFs of ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180098F70 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_1_::dtor$0 @ 0x1800991ED (_Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_1_--dtor$0.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800B41FC (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800DC1FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::dtor$0 @ 0x1800DC78B (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--dtor$0.c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122294 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc_::_1_::dtor$0 @ 0x18012272C (_Microsoft--Diagnostics--ETWConsumer--EtlProcessingThreadProc_--_1_--dtor$0.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$2 @ 0x18012445D (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$2.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x18012E82B (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(void **this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  if ( *((_BYTE *)this + 8) )
  {
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
        v2);
      __debugbreak();
    }
    *((_BYTE *)this + 8) = 0;
  }
  if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*this);
}
