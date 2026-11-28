/*
 * XREFs of ??1?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CAB9C
 * Callers:
 *     _Microsoft::Diagnostics::CInFlightScenario::CopyStateModel_::_1_::dtor$1 @ 0x180092AE2 (_Microsoft--Diagnostics--CInFlightScenario--CopyStateModel_--_1_--dtor$1.c)
 *     _std::map_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState_______::operator[]_::_1_::dtor$0 @ 0x1800931F1 (_std--map_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std--less_unsigned_char_.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger_::_1_::dtor$1 @ 0x180093589 (_Microsoft--Diagnostics--CScenarioStateModel--IsSourceTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::Parse_::_1_::dtor$13 @ 0x180093B70 (_Microsoft--Diagnostics--CScenarioStateModel--Parse_--_1_--dtor$13.c)
 *     _std::map_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState_______::operator[]_::_1_::dtor$0_0 @ 0x180094B04 (_std--map_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std--less_u_ea_180094B04.c)
 *     _std::make_shared_Microsoft::Diagnostics::CState_unsigned_char_&___ptr64__::_1_::dtor$1 @ 0x180094D0A (_std--make_shared_Microsoft--Diagnostics--CState_unsigned_char_-___ptr64__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$0 @ 0x180094DA0 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$1 @ 0x180094DAC (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$2 @ 0x180094DBC (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$3 @ 0x180094DCC (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$4 @ 0x180094DDC (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$27 @ 0x180094E55 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$29 @ 0x180094E6D (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$31 @ 0x180094E85 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$33 @ 0x180094E9D (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$33.c)
 *     _std::make_shared_Microsoft::Diagnostics::CState_unsigned_char__::_1_::dtor$1 @ 0x180094F50 (_std--make_shared_Microsoft--Diagnostics--CState_unsigned_char__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger_::_1_::dtor$1 @ 0x1800953CA (_Microsoft--Diagnostics--CScenarioStateModel--ApplyTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CState>::~shared_ptr<Microsoft::Diagnostics::CState>(
        __int64 a1,
        __int64 a2)
{
  return std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(a1, a2);
}
