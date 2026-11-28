/*
 * XREFs of ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x18006A500
 * Callers:
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x18006A810 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z @ 0x180450740 (-IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z.c)
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180450830 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 *     ?PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180450CD0 (-PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall VirtualPinnedAppsHandler::IsAppIdPinnedInternal(
        VirtualPinnedAppsHandler *this,
        const wchar_t *appUserModelId)
{
  std::wstring *Mylast; // rsi
  std::wstring *Myfirst; // rbx
  char v4; // di
  const wchar_t *v6; // rcx
  const wchar_t *v7; // [rsp+48h] [rbp+10h]

  v7 = appUserModelId;
  Mylast = this->m_pinnedAppIds._Mylast;
  Myfirst = this->m_pinnedAppIds._Myfirst;
  if ( Myfirst == Mylast )
    return 0;
  v4 = 1;
  while ( 1 )
  {
    v6 = Myfirst->_Myres < 8 ? (const wchar_t *)Myfirst : Myfirst->_Bx._Ptr;
    if ( CompareStringOrdinal(v6, -1, appUserModelId, -1, 1) == 2 )
      break;
    if ( ++Myfirst == Mylast )
      return 0;
    appUserModelId = v7;
  }
  return v4;
}
