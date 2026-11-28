/*
 * XREFs of ??1?$pair@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D365C
 * Callers:
 *     _std::map_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState_______::operator[]_::_1_::dtor$1 @ 0x1800931FD (_std--map_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std--less_u_ea_1800931FD.c)
 *     _std::map_unsigned_char_std::shared_ptr_Microsoft::Diagnostics::CState__std::less_unsigned_char__std::allocator_std::pair_unsigned_char_const__std::shared_ptr_Microsoft::Diagnostics::CState_______::operator[]_::_1_::dtor$1_0 @ 0x180094B10 (_std--map_unsigned_char_std--shared_ptr_Microsoft--Diagnostics--CState__std--less_u_ea_180094B10.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$28 @ 0x180094E61 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$30 @ 0x180094E79 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$32 @ 0x180094E91 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$34 @ 0x180094EA9 (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::~pair<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>(
        __int64 a1,
        __int64 a2)
{
  return std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(a1 + 8, a2);
}
