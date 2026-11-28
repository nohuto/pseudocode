/*
 * XREFs of ?get_Id@PCSystemDefenderAppLauncherAction@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z @ 0x1801C1974 (--$-0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::PCSystemDefenderAppLauncherAction::get_Id(
        SystemSettings::DataModel::PCSystemDefenderAppLauncherAction *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_PCSystem_DefenderAppLink");
  return WindowsDuplicateString(*v3, a2);
}
