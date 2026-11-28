/*
 * XREFs of ?OnSettingsAppSuspending@CSettingBase@DataModel@SystemSettings@@UEAAJXZ @ 0x180062D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::OnSettingsAppSuspending(
        SystemSettings::DataModel::CSettingBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2EC,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}
