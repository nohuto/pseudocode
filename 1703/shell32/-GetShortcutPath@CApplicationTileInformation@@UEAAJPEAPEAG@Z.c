/*
 * XREFs of ?GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x18038C9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetShortcutPath(
        CApplicationTileInformation *this,
        unsigned __int16 **a2)
{
  return CApplicationTileInformation::_GetPathToCommit((char *)this - 8, a2, a2);
}
