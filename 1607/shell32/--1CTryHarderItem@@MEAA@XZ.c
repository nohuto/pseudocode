/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x1802BCE5C
 * Callers:
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x1802BCEC4 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x1802BCEFC (--_GCTryHarderItemInternet@@EEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x1802BCF54 (--_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z.c)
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
  SafeRelease<IUnknown>((CPropertyValue **)this + 2);
}
