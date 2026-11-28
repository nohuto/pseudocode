/*
 * XREFs of ??0SessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18001FA58
 * Callers:
 *     ??$_Buynode@U?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180080E04 (--$_Buynode@U-$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 *     ??$make_pair@AEAKAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEAKAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180085730 (--$make_pair@AEAKAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA-AU-$pair@KUSessi.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *__fastcall Microsoft::Diagnostics::CAppIdMetadata::SessionInfo::SessionInfo(
        Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *this,
        const struct Microsoft::Diagnostics::CAppIdMetadata::SessionInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
    (char *)this + 16,
    (char *)a2 + 16);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  return this;
}
