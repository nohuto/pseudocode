/*
 * XREFs of ?get_Id@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180178070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::get_Id(
        const WCHAR **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[27], (unsigned __int16 *)a2, a3);
}
