/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DDA10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1801910B8 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1802E09D0 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1802E0E04 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetNewlyInstalledHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **ppv)
{
  int AutoplayHandlerList; // ebx
  unsigned __int16 *pv; // [rsp+30h] [rbp-28h]
  struct _FILETIME v7; // [rsp+38h] [rbp-20h] BYREF

  AutoplayHandlerList = _GetDefaultHandlerLastWriteTime(1LL, *((_QWORD *)this + 2), 0LL);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 1, &v7, ppv);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(pv, *ppv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)AutoplayHandlerList;
}
