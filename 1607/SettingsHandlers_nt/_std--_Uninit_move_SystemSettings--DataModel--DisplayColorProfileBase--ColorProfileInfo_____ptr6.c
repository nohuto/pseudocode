/*
 * XREFs of _std::_Uninit_move_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_____ptr64_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_____ptr64_std::allocator_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo__SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo__::_1_::catch$0 @ 0x1800CD818
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_____ptr64_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_____ptr64_std::allocator_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo__SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 72LL )
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(i);
  throw;
}
