/*
 * XREFs of ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x180206520
 * Callers:
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x180209AC0 (-Release@CCategoryDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCategoryDescription *__fastcall CCategoryDescription::`scalar deleting destructor'(CCategoryDescription *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
