/*
 * XREFs of ?put_LimitPickerToCurrentAppAndAppUriHandlers@CLauncherOptions@@UEAAJE@Z @ 0x1800CDF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_LimitPickerToCurrentAppAndAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 value)
{
  *(&this->gap8 + 3) = value;
  return 0LL;
}
