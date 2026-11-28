/*
 * XREFs of ?get_Id@CHighContrastThemeAction@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800785B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CHighContrastThemeAction::get_Id(
        SystemSettings::DataModel::CHighContrastThemeAction *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)*((_QWORD *)this + 26);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
