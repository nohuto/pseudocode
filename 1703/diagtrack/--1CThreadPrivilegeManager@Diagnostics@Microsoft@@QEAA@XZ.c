/*
 * XREFs of ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8
 * Callers:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::CMatchEngine::StartMatchEngine_::_1_::dtor$0 @ 0x18008C700 (_Microsoft--Diagnostics--CMatchEngine--StartMatchEngine_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc_::_1_::dtor$0 @ 0x180090A10 (_Microsoft--Diagnostics--CETWConsumer--EtlProcessingThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x180090C31 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc_::_1_::dtor$0 @ 0x180091B82 (_Microsoft--Diagnostics--CMetadataEngine--EventUpdateThreadProc_--_1_--dtor$0.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x18015ADD0 (_Microsoft--Diagnostics--CAgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager(
        Microsoft::Diagnostics::CThreadPrivilegeManager *this)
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
        (void *)0x20,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
        v2);
      JUMPOUT(0x1800BBEE0LL);
    }
    *((_BYTE *)this + 8) = 0;
  }
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)this);
}
