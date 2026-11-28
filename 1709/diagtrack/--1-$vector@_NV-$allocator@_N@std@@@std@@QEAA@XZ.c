/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1800F53B0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::_UtcApiManager_::_1_::dtor$7 @ 0x180063B60 (_Microsoft--Diagnostics--UtcApiManager--_UtcApiManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$7 @ 0x1800A207C (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$40 @ 0x1800F585B (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$40.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$0 @ 0x1800F5867 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x18011DCB3 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x18017484D (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::_EventMonitor_::_1_::dtor$1 @ 0x1801748AE (_Microsoft--Diagnostics--EventMonitor--_EventMonitor_--_1_--dtor$1.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180188BB2 (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short___-.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180188C7F (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short____.c)
 *     _std::vector_bool_std::allocator_bool___::vector_bool_std::allocator_bool____::_1_::dtor$0 @ 0x180188F63 (_std--vector_bool_std--allocator_bool___--vector_bool_std--allocator_bool____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1);
}
