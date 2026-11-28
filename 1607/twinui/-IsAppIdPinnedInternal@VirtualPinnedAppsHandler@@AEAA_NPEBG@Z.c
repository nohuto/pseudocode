/*
 * XREFs of ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180146858
 * Callers:
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146760 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z @ 0x180552220 (-IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z.c)
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180552330 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 *     ?PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180552750 (-PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall VirtualPinnedAppsHandler::IsAppIdPinnedInternal(VirtualPinnedAppsHandler *this, const WCHAR *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  char v4; // di
  const WCHAR *v6; // rcx
  const unsigned __int16 *v7; // [rsp+48h] [rbp+10h]

  v7 = (const unsigned __int16 *)a2;
  v2 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v3 == v2 )
    return 0;
  v4 = 1;
  while ( 1 )
  {
    v6 = v3[3] < 8uLL ? (const WCHAR *)v3 : (const WCHAR *)*v3;
    if ( CompareStringOrdinal(v6, -1, a2, -1, 1) == 2 )
      break;
    v3 += 4;
    if ( v3 == v2 )
      return 0;
    a2 = (const WCHAR *)v7;
  }
  return v4;
}
