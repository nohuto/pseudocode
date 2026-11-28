/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x1802DB120
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DBAA0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( !a3 )
    a3 = *((_QWORD *)&unk_180529630 + 5 * *(int *)(a1 + 12) + 3);
  return _GetDefaultHandlerLastWriteTime(a2, *((_QWORD *)&unk_180529630 + 5 * *(int *)(a1 + 12) + 2), a3);
}
