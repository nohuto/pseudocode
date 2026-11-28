/*
 * XREFs of ??1?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ @ 0x1800E1C88
 * Callers:
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$2 @ 0x1800E2F9F (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$6 @ 0x1800E2FE8 (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$2 @ 0x1800EB3D6 (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITrigger::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x180102066 (_Microsoft--Diagnostics--ITrigger--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<PropertyKey>::~vector<PropertyKey>()
{
  return std::vector<PropertyKey>::_Tidy();
}
