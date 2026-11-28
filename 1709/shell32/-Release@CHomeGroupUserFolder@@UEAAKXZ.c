/*
 * XREFs of ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x18041DA50
 * Callers:
 *     ?Release@CHomeGroupUserFolder@@WBA@EAAKXZ @ 0x18011D230 (-Release@CHomeGroupUserFolder@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WBI@EAAKXZ @ 0x18011D240 (-Release@CHomeGroupUserFolder@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WCA@EAAKXZ @ 0x18011D250 (-Release@CHomeGroupUserFolder@@WCA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WCI@EAAKXZ @ 0x18011D260 (-Release@CHomeGroupUserFolder@@WCI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WDA@EAAKXZ @ 0x18011D270 (-Release@CHomeGroupUserFolder@@WDA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WFA@EAAKXZ @ 0x18011D280 (-Release@CHomeGroupUserFolder@@WFA@EAAKXZ.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x18041C730 (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 *     CHomeGroupUserFolder_CreateInstance @ 0x18041EA50 (CHomeGroupUserFolder_CreateInstance.c)
 * Callees:
 *     ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x18041C7F0 (--_ECHomeGroupUserFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::Release(CHomeGroupUserFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CHomeGroupUserFolder::`vector deleting destructor'(this, 1);
  return v1;
}
