/*
 * XREFs of ?get_Description@CExclusionItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FD910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionItem::get_Description(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[30], (unsigned __int16 *)a2, a3);
}
