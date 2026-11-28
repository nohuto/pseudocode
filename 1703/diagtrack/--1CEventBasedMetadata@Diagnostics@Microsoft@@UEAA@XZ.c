/*
 * XREFs of ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE0E4
 * Callers:
 *     _Microsoft::Diagnostics::CLastResumeFromStandbyTimeMetadata::CLastResumeFromStandbyTimeMetadata_::_1_::dtor$0 @ 0x18009190E (_Microsoft--Diagnostics--CLastResumeFromStandbyTimeMetadata--CLastResumeFromStandbyTimeMetadata_.c)
 *     _Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::CIsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x1800919A6 (_Microsoft--Diagnostics--CIsContinuumSessionActiveMetadata--CIsContinuumSessionActiveMetadata_--.c)
 *     ??1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE110 (--1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180108130 (--_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800578E0 (-_Tidy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180078558 (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 */

void __fastcall Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(void **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy(this + 5);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)(this + 2));
  *this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
