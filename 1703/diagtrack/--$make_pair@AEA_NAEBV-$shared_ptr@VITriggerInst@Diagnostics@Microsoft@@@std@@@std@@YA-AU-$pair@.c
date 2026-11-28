/*
 * XREFs of ??$make_pair@AEA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@YA?AU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@AEA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@@Z @ 0x18012BA50
 * Callers:
 *     ?AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18012BE5C (-AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerI.c)
 * Callees:
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::make_pair<bool &,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst> const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3)
{
  *(_BYTE *)a1 = *a2;
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
    (_QWORD *)(a1 + 8),
    a3);
  return a1;
}
