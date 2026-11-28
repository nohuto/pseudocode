/*
 * XREFs of ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180303160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18030643C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetPromptHandlerList(
        CAutoplayContentHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [rsp+20h] [rbp-18h] BYREF

  v3.dwLowDateTime = 0;
  v3.dwHighDateTime = 0;
  return CAutoplayContentHandler::_GetAutoplayHandlerList(this, 0, &v3, a2);
}
