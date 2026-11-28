/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x180137BC4
 * Callers:
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x180137B90 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x1801B4DE0 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800977FC (--1CProfferService@@IEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 7);
  CProfferService::~CProfferService(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
