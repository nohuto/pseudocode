/*
 * XREFs of ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ @ 0x18029CBB0
 * Callers:
 *     EnumShellItemsFromHDROPDataObject @ 0x1802A1294 (EnumShellItemsFromHDROPDataObject.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Release(CEnumShellItemsFromHDROP *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumShellItemsFromHDROP::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
