/*
 * XREFs of ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180047D90
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x180047B70 (COtherUsersFolder_CreateInstance.c)
 *     ?Release@COtherUsersFolder@@WBA@EAAKXZ @ 0x180117780 (-Release@COtherUsersFolder@@WBA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@EAAKXZ @ 0x180117790 (-Release@COtherUsersFolder@@WBI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@EAAKXZ @ 0x1801177A0 (-Release@COtherUsersFolder@@WCA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@EAAKXZ @ 0x1801177B0 (-Release@COtherUsersFolder@@WCI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDA@EAAKXZ @ 0x1801177C0 (-Release@COtherUsersFolder@@WDA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@EAAKXZ @ 0x1801177D0 (-Release@COtherUsersFolder@@WDI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEA@EAAKXZ @ 0x1801177E0 (-Release@COtherUsersFolder@@WEA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEI@EAAKXZ @ 0x1801177F0 (-Release@COtherUsersFolder@@WEI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WFA@EAAKXZ @ 0x180117800 (-Release@COtherUsersFolder@@WFA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WHA@EAAKXZ @ 0x180117810 (-Release@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802F6D78 (--1COtherUserEnumerator@@MEAA@XZ.c)
 * Callees:
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x180047BF4 (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Release(COtherUsersFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    COtherUsersFolder::~COtherUsersFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
