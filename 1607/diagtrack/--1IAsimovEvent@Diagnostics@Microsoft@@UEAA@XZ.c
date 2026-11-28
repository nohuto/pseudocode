/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CE24
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$0 @ 0x180056831 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x180056876 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(void **this)
{
  *this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVectorBase::Deallocate(this[1]);
}
