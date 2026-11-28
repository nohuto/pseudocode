/*
 * XREFs of ?get_Id@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180069380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSettingBase::get_Id(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  HRESULT result; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = (const WCHAR *)**((_QWORD **)this + 13);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    result = WindowsCreateString(v3, v4, a2);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x254,
             (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
             v6);
  }
  return result;
}
