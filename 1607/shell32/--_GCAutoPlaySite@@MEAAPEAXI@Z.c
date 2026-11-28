/*
 * XREFs of ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x1803715C0
 * Callers:
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x180374EB0 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAutoPlaySite *__fastcall CAutoPlaySite::`scalar deleting destructor'(CAutoPlaySite *this, char a2)
{
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
