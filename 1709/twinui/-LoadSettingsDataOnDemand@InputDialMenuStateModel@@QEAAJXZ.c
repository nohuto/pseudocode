/*
 * XREFs of ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18028CCBC
 * Callers:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18029D3DC (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::LoadSettingsDataOnDemand(InputDialMenuStateModel *this)
{
  HRESULT SettingsDataOnDemand; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_hasInputDialBeenUsed = 1;
  SettingsDataOnDemand = AppCustomizedMenuMap::LoadSettingsDataOnDemand(&this->_appCustomizedMenuMap);
  v2 = SettingsDataOnDemand;
  if ( SettingsDataOnDemand >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5AFu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    SettingsDataOnDemand);
  return v2;
}
