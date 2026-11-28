/*
 * XREFs of ?get_DisplayApplicationPicker@CLauncherOptions@@UEAAJPEAE@Z @ 0x1800CDFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_DisplayApplicationPicker(
        CLauncherOptions *this,
        unsigned __int8 *pfDisplayApplicationPicker)
{
  *pfDisplayApplicationPicker = this->_displayApplicationPicker;
  return 0LL;
}
