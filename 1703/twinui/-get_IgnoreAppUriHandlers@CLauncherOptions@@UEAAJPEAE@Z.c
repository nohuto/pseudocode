/*
 * XREFs of ?get_IgnoreAppUriHandlers@CLauncherOptions@@UEAAJPEAE@Z @ 0x1800CDFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_IgnoreAppUriHandlers(
        CLauncherOptions *this,
        unsigned __int8 *ignoreAppUriHandlers)
{
  *ignoreAppUriHandlers = BYTE2(this->marshaller_.ptr_);
  return 0LL;
}
