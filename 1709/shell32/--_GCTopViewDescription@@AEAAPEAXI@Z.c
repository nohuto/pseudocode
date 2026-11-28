/*
 * XREFs of ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801DF2E8
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x180073D20 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CTopViewDescription *__fastcall CTopViewDescription::`scalar deleting destructor'(CTopViewDescription *this)
{
  *(_QWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_QWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_QWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  CoTaskMemFree(*((LPVOID *)this + 149));
  CoTaskMemFree(*((LPVOID *)this + 150));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 151);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 152);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 160);
  CZeroInitNew::operator delete(this);
  return this;
}
