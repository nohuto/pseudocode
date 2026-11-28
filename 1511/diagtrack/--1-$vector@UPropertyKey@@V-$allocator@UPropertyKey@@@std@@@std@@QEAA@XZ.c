/*
 * XREFs of ??1?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ @ 0x1800DCB64
 * Callers:
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$2 @ 0x180092C64 (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$2 @ 0x180092CBC (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$6 @ 0x180092D05 (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ITrigger::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x1801077C2 (_Microsoft--Diagnostics--ITrigger--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<PropertyKey>::~vector<PropertyKey>(__int64 a1)
{
  std::vector<PropertyKey>::_Tidy(a1);
}
