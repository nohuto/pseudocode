/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x1800E4754
 * Callers:
 *     _bond::detail::DoublePassApply_bond::Marshaler_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::LunarCalendar____::_1_::dtor$1 @ 0x1800D6595 (_bond--detail--DoublePassApply_bond--Marshaler_bond--CompactBinaryWriter_bond--Outp_ea_1800D6595.c)
 *     _bond::detail::DoublePassApply_bond::Marshaler_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$1 @ 0x1801FAA39 (_bond--detail--DoublePassApply_bond--Marshaler_bond--CompactBinaryWriter_bond--Outp_ea_1801FAA39.c)
 *     _bond::detail::DoublePassApply_bond::Marshaler_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x1801FAB5D (_bond--detail--DoublePassApply_bond--Marshaler_bond--CompactBinaryWriter_bond--Outp_ea_1801FAB5D.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionTriggers__::_1_::dtor$1 @ 0x1801FAC81 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801FAC81.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActions__::_1_::dtor$1 @ 0x1801FADA5 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801FADA5.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerActionsCache__::_1_::dtor$1 @ 0x1801FAEC9 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801FAEC9.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::Input::RadialControllerTool__::_1_::dtor$1 @ 0x1801FAFED (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1801FAFED.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Pass1::~Pass1(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_QWORD *)(*a1 + 8) = 0LL;
  return result;
}
