/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180153F2C
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$12 @ 0x180090DA7 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$13 @ 0x180090DBA (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$13.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015399C (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1801542A0 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$8 @ 0x18015998C (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$8.c)
 *     ??1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180159A8C (--1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::_CAgentETWConsumer_::_1_::dtor$7 @ 0x180159CBB (_Microsoft--Diagnostics--CAgentETWConsumer--_CAgentETWConsumer_--_1_--dtor$7.c)
 * Callees:
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@IEAAXXZ @ 0x1800CB31C (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$p.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x1800CB398 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJson.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  Microsoft::Diagnostics::CAppIdKey *v1; // rbx
  std::_Ref_count_base *v3; // rcx

  v1 = (Microsoft::Diagnostics::CAppIdKey *)*((_QWORD *)this + 39);
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate_only((__int64)v1 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v1);
    operator delete(v1);
  }
  std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Tidy((_QWORD *)this + 26);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Free_proxy((char **)this + 26);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
