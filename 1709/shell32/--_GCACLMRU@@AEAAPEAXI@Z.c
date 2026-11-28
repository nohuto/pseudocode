/*
 * XREFs of ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F728C
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1800F7270 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 */

CACLMRU *__fastcall CACLMRU::`scalar deleting destructor'(CACLMRU *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
  if ( *((_QWORD *)this + 8) )
    FreeMRUList();
  CZeroInitNew::operator delete(this);
  return this;
}
