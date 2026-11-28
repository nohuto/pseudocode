/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800833D0
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x180083460 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180071CFC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  *(_QWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
