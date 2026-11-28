/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004B578
 * Callers:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$0 @ 0x1800898E2 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$0 @ 0x180090720 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$0.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0CC0 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(void **this)
{
  *this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)(this + 10));
  std::wstring::_Tidy_deallocate_only((__int64)(this + 5));
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
