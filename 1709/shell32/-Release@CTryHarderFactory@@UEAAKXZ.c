/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x180213DD0
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x180215170 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTryHarderFactory::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 2);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
