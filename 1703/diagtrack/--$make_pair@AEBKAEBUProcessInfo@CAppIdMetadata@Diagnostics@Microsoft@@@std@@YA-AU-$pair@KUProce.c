/*
 * XREFs of ??$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180011AFC
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180032D2C (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180011C08 (--0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 */

_DWORD *__fastcall std::make_pair<unsigned long const &,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo const &>(
        _DWORD *a1,
        _DWORD *a2,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a3)
{
  *a1 = *a2;
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)(a1 + 2),
    a3);
  return a1;
}
