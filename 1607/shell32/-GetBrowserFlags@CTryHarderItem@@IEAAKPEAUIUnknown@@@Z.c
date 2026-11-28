/*
 * XREFs of ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804F2DE4
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2990 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2A60 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2C10 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2FF0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x1804F2E90 (-OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804F2578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::GetBrowserFlags(CTryHarderItem *this, struct IUnknown *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( a2 )
    return ((unsigned int)IsCurrentTravelEntryAutoNavigated(a2, 0LL) != 0 ? 0x100000 : 256) | 1u;
  return v2;
}
