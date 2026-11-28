/*
 * XREFs of _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfilesForDevice_::_1_::dtor$2 @ 0x1800D14F7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800CE08C (--1-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$allocator@UCo.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfilesForDevice_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    return std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::~vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(*(_QWORD *)(a2 + 248));
  }
  return result;
}
