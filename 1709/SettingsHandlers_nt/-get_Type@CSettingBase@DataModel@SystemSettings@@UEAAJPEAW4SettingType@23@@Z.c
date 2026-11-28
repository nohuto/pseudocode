/*
 * XREFs of ?get_Type@CSettingBase@DataModel@SystemSettings@@UEAAJPEAW4SettingType@23@@Z @ 0x1800697D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_Type(
        SystemSettings::DataModel::CSettingBase *this,
        enum SystemSettings::DataModel::SettingType *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *(_DWORD *)a2 = **((_DWORD **)this + 12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25F,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}
