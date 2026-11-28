/*
 * XREFs of ?GetTitle@VirtualDesktopItem@@WEA@EAAPEAV?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@XZ @ 0x180133460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const void *__fastcall VirtualDesktopItem::GetTitle(__int64 a1)
{
  return SwitchItem::GetTitle(a1 - 64);
}
