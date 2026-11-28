/*
 * XREFs of ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x180296220
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x18010C1F0 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18009D1C0 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 */

CTopViewDescription *__fastcall CTopViewDescription::`scalar deleting destructor'(CTopViewDescription *this)
{
  *(_QWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_QWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_QWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  CoTaskMemFree(*((LPVOID *)this + 149));
  CoTaskMemFree(*((LPVOID *)this + 150));
  SafeRelease<IViewSettings>((__int64 *)this + 151);
  SafeRelease<IViewSettings>((__int64 *)this + 152);
  CDSA_Base<_GUID>::Destroy((struct _DSA **)this + 160);
  CZeroInitNew::operator delete(this);
  return this;
}
