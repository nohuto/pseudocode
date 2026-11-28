/*
 * XREFs of ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180372520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180255E2C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetConfigHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [rsp+20h] [rbp-18h] BYREF

  v3.dwLowDateTime = 0;
  v3.dwHighDateTime = 0;
  return CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 1, &v3, a2);
}
