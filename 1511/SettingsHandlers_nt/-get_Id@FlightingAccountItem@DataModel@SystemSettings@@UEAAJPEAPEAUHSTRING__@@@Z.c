/*
 * XREFs of ?get_Id@FlightingAccountItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetUniqueIdOfWebAccount@DataModel@SystemSettings@@YAJPEAUIWebAccount@Credentials@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801AF258 (-_GetUniqueIdOfWebAccount@DataModel@SystemSettings@@YAJPEAUIWebAccount@Credentials@Security@Wind.c)
 */

__int64 __fastcall SystemSettings::DataModel::FlightingAccountItem::get_Id(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  int UniqueIdOfWebAccount; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UniqueIdOfWebAccount = SystemSettings::DataModel::_GetUniqueIdOfWebAccount(this[24], a2, a3);
  v4 = UniqueIdOfWebAccount;
  if ( UniqueIdOfWebAccount >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    114LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
    (const char *)(unsigned int)UniqueIdOfWebAccount);
  return v4;
}
