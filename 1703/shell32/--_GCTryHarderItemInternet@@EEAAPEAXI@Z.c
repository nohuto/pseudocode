/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x18020CE80
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z @ 0x180113EA0 (--_ECTryHarderItemInternet@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x18020CDF0 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemInternet *__fastcall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  *(_QWORD *)this = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  LocalFree(*((HLOCAL *)this + 9));
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
