/*
 * XREFs of ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803EEDA4
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1803EF4B0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180407DB0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180408038 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180409060 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180297600 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall GuidRepA(const _GUID *g)
{
  StringCchPrintfA(
    `GuidRepA'::`2'::sz,
    0x28uLL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    g->Data1,
    g->Data2,
    g->Data3,
    g->Data4[0],
    g->Data4[1],
    g->Data4[2],
    g->Data4[3],
    g->Data4[4],
    g->Data4[5],
    g->Data4[6],
    g->Data4[7]);
  return `GuidRepA'::`2'::sz;
}
