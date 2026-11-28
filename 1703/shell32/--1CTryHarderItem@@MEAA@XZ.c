/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x18020CDF0
 * Callers:
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x18020CE50 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x18020CE80 (--_GCTryHarderItemInternet@@EEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x18020CED4 (--_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTryHarderItem::~CTryHarderItem(CTryHarderItem *this)
{
  *(_QWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
}
