/*
 * XREFs of ?Release@COtherUsersFolder@@UEAAKXZ @ 0x1800AE990
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x1800AE750 (COtherUsersFolder_CreateInstance.c)
 *     ?Release@COtherUsersFolder@@WBA@EAAKXZ @ 0x180118010 (-Release@COtherUsersFolder@@WBA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@EAAKXZ @ 0x180118020 (-Release@COtherUsersFolder@@WBI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@EAAKXZ @ 0x180118030 (-Release@COtherUsersFolder@@WCA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@EAAKXZ @ 0x180118040 (-Release@COtherUsersFolder@@WCI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDA@EAAKXZ @ 0x180118050 (-Release@COtherUsersFolder@@WDA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@EAAKXZ @ 0x180118060 (-Release@COtherUsersFolder@@WDI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEA@EAAKXZ @ 0x180118070 (-Release@COtherUsersFolder@@WEA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEI@EAAKXZ @ 0x180118080 (-Release@COtherUsersFolder@@WEI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WFA@EAAKXZ @ 0x180118090 (-Release@COtherUsersFolder@@WFA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801180A0 (-Release@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802F4AC8 (--1COtherUserEnumerator@@MEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800AE7D4 (--1COtherUsersFolder@@EEAA@XZ.c)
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
