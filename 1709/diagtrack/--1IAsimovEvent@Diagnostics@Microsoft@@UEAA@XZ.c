/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801291F0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$4 @ 0x180128E48 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$4.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180129310 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180129DDC (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$0 @ 0x180129E42 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180005AF4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::vector<ValueTypePair>::_Tidy((char *)this + 264);
  `eh vector destructor iterator'(
    (char *)this + 184,
    16LL,
    5LL,
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::wstring::_Tidy_deallocate((__int64)this + 152);
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 1));
}
