/*
 * XREFs of ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180093090
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x180092E20 (COtherUsersFolder_CreateInstance.c)
 *     ?Release@COtherUsersFolder@@WBA@EAAKXZ @ 0x180178920 (-Release@COtherUsersFolder@@WBA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@EAAKXZ @ 0x180178930 (-Release@COtherUsersFolder@@WBI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@EAAKXZ @ 0x180178940 (-Release@COtherUsersFolder@@WCA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@EAAKXZ @ 0x180178950 (-Release@COtherUsersFolder@@WCI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDA@EAAKXZ @ 0x180178960 (-Release@COtherUsersFolder@@WDA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@EAAKXZ @ 0x180178970 (-Release@COtherUsersFolder@@WDI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEA@EAAKXZ @ 0x180178980 (-Release@COtherUsersFolder@@WEA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEI@EAAKXZ @ 0x180178990 (-Release@COtherUsersFolder@@WEI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WFA@EAAKXZ @ 0x1801789A0 (-Release@COtherUsersFolder@@WFA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801789B0 (-Release@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802D5748 (--1COtherUserEnumerator@@MEAA@XZ.c)
 * Callees:
 *     ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x180093050 (--_GCOtherUsersFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Release(COtherUsersFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    COtherUsersFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
