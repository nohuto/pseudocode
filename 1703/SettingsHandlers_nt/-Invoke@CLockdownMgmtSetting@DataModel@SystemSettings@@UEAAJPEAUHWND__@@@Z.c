/*
 * XREFs of ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CC860
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___ @ 0x1801CC47C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--LockdownUpdate_--_No.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::Invoke(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        HWND a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v5; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = DeleteFirstLockdownObjectFromWMI(this, a2);
  if ( v3 >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___(
      v2,
      &v6);
  }
  return (unsigned int)v3;
}
