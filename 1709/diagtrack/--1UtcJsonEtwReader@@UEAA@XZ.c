/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180120A4C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$16 @ 0x18011FE91 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$17 @ 0x18011FEA4 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$17.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180120468 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x180120D00 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$13 @ 0x18012CCBA (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$13.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012CE8C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$9 @ 0x18012D175 (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A94 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x180127D48 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJson.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@IEAAXXZ @ 0x180127DE8 (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$p.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  Microsoft::Diagnostics::AppIdKey *v1; // rbx
  std::_Ref_count_base *v3; // rcx

  v1 = (Microsoft::Diagnostics::AppIdKey *)*((_QWORD *)this + 41);
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::AppIdKey::~AppIdKey(v1);
    operator delete(v1);
  }
  std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Tidy((char *)this + 216);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Free_proxy((char *)this + 216);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
