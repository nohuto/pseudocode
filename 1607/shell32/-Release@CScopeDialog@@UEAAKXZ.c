/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ @ 0x180291A80
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ @ 0x1801B3880 (-Release@CScopeDialog@@W7EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBA@EAAKXZ @ 0x1801B3890 (-Release@CScopeDialog@@WBA@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBI@EAAKXZ @ 0x1801B38A0 (-Release@CScopeDialog@@WBI@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WCA@EAAKXZ @ 0x1801B38B0 (-Release@CScopeDialog@@WCA@EAAKXZ.c)
 *     CScopeDialog_CreateInstance @ 0x180295320 (CScopeDialog_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1802903F0 (--1CScopeDialog@@AEAA@XZ.c)
 */

__int64 __fastcall CScopeDialog::Release(CScopeDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CScopeDialog::~CScopeDialog(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
