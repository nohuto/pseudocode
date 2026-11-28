/*
 * XREFs of ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180029BA4
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029960 (-Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029BD0 (-Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTriggerListener::GetConsumer(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
    a2,
    (__int64 *)(a1 + 256));
  return a2;
}
