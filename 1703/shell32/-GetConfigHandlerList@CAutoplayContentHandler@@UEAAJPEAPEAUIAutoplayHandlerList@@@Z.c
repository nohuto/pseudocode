/*
 * XREFs of ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DCC60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802E0A6C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetConfigHandlerList(
        CAutoplayContentHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return CAutoplayContentHandler::_GetAutoplayHandlerList(this, 1, &v3, a2);
}
