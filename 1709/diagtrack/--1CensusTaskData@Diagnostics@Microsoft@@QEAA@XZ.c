/*
 * XREFs of ??1CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BF18
 * Callers:
 *     _Microsoft::Diagnostics::StartTraceActionDef::Execute_::_1_::dtor$1 @ 0x180013501 (_Microsoft--Diagnostics--StartTraceActionDef--Execute_--_1_--dtor$1.c)
 *     _std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::dtor$38 @ 0x180030755 (_std--vector_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned__ea_180030755.c)
 *     _std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::dtor$123 @ 0x18003077D (_std--vector_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned__ea_18003077D.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$0 @ 0x18004F949 (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$1 @ 0x18004F955 (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$1.c)
 *     __lambda_5776d94e859c43138c757240ff159ba1_::operator()_::_1_::dtor$0 @ 0x180050747 (__lambda_5776d94e859c43138c757240ff159ba1_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800509FA (_Microsoft--Diagnostics--AsimovUploadWorkItem--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue_::_1_::dtor$0 @ 0x180051AAA (_Microsoft--Diagnostics--AsimovUploadQueue--ServiceQueue_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$0 @ 0x180051E11 (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt_::_1_::dtor$1 @ 0x180051E1D (_Microsoft--Diagnostics--AsimovUploadQueue--TryPreempt_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$2 @ 0x1801197E5 (_Microsoft--Diagnostics--MiniSlot--ParseDefinitions_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x18015E33A (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic_::_1_::dtor$1 @ 0x180170545 (_Microsoft--Diagnostics--ConnectivityHeartBeat--LogSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$0 @ 0x1801721DD (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$5 @ 0x180172235 (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CensusTaskData::~CensusTaskData(Microsoft::Diagnostics::CensusTaskData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
