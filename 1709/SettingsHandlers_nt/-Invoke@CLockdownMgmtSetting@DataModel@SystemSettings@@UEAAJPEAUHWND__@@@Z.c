/*
 * XREFs of ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18007EB44 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___ @ 0x18019C140 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--LockdownUpdate_--_No.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::Invoke(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  PSRWLOCK v3; // rcx
  int v5; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_1802BCAD0, a3);
  v5 = 0;
  v6 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___(
    v3,
    &v6);
  return 0LL;
}
