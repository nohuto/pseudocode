/*
 * XREFs of ?Release@CScopeDialog@@UEAAKXZ @ 0x1801DA990
 * Callers:
 *     ?Release@CScopeDialog@@W7EAAKXZ @ 0x180113EC0 (-Release@CScopeDialog@@W7EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBA@EAAKXZ @ 0x180113ED0 (-Release@CScopeDialog@@WBA@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WBI@EAAKXZ @ 0x180113EE0 (-Release@CScopeDialog@@WBI@EAAKXZ.c)
 *     ?Release@CScopeDialog@@WCA@EAAKXZ @ 0x180113EF0 (-Release@CScopeDialog@@WCA@EAAKXZ.c)
 *     CScopeDialog_CreateInstance @ 0x1801DE220 (CScopeDialog_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801D935C (--1CScopeDialog@@AEAA@XZ.c)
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
