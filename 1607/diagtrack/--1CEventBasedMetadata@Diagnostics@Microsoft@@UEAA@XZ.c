/*
 * XREFs of ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5C4
 * Callers:
 *     _Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::CIsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x18005337E (_Microsoft--Diagnostics--CIsContinuumSessionActiveMetadata--CIsContinuumSessionActiveMetadata_--.c)
 *     _Microsoft::Diagnostics::CLastResumeFromStandbyTimeMetadata::CLastResumeFromStandbyTimeMetadata_::_1_::dtor$0 @ 0x1800533EE (_Microsoft--Diagnostics--CLastResumeFromStandbyTimeMetadata--CLastResumeFromStandbyTimeMetadata_.c)
 *     _Microsoft::Diagnostics::CProcessStateEventBasedMetadata::CProcessStateEventBasedMetadata_::_1_::dtor$0 @ 0x18005390F (_Microsoft--Diagnostics--CProcessStateEventBasedMetadata--CProcessStateEventBasedMetadata_--_1_-.c)
 *     ??1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5F8 (--1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B5390 (--_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800924AC (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 */

void __fastcall Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(
        Microsoft::Diagnostics::CEventBasedMetadata *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 40);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
