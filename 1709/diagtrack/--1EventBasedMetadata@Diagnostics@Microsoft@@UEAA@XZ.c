/*
 * XREFs of ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0D4C
 * Callers:
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E00 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::LastUnlockTimeMetadata::LastUnlockTimeMetadata_::_1_::dtor$0 @ 0x1800B8481 (_Microsoft--Diagnostics--LastUnlockTimeMetadata--LastUnlockTimeMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastLogonTimeMetadata::LastLogonTimeMetadata_::_1_::dtor$0 @ 0x1800B8805 (_Microsoft--Diagnostics--LastLogonTimeMetadata--LastLogonTimeMetadata_--_1_--dtor$0.c)
 *     ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B8830 (--_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata_::_1_::dtor$0 @ 0x1800B8BF2 (_Microsoft--Diagnostics--LastDeviceArrivalTimeMetadata--LastDeviceArrivalTimeMetadata_--_1_--dto.c)
 *     _Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::LastResumeFromHibernateTimeMetadata_::_1_::dtor$0 @ 0x1800B8F1D (_Microsoft--Diagnostics--LastResumeFromHibernateTimeMetadata--LastResumeFromHibernateTimeMetadat.c)
 *     _Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::LastResumeFromStandbyTimeMetadata_::_1_::dtor$0 @ 0x1800B942D (_Microsoft--Diagnostics--LastResumeFromStandbyTimeMetadata--LastResumeFromStandbyTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x1800B997B (_Microsoft--Diagnostics--IsContinuumSessionActiveMetadata--IsContinuumSessionActiveMetadata_--_1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1800E431C (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 */

void __fastcall Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(
        Microsoft::Diagnostics::EventBasedMetadata *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 6);
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    std::_Deallocate(*((char **)this + 5), (__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 5)) >> 4, 0x10uLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
