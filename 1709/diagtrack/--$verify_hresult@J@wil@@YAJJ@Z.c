/*
 * XREFs of ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002ADE8
 * Callers:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x18002235C (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9138 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180111310 (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 *     ??0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z @ 0x180179D7C (--0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z.c)
 *     ?Commit@TransactionBase@details@NetSetup2@@QEAAXXZ @ 0x180179E00 (-Commit@TransactionBase@details@NetSetup2@@QEAAXXZ.c)
 *     NetSetup2::details::GetObjectWithFilterInner @ 0x180179E38 (NetSetup2--details--GetObjectWithFilterInner.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::verify_hresult<long>(unsigned int a1)
{
  return a1;
}
