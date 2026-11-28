/*
 * XREFs of ?get_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJPEAE@Z @ 0x1800CDFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 *value)
{
  *value = *(&this->gap8 + 3);
  return 0LL;
}
