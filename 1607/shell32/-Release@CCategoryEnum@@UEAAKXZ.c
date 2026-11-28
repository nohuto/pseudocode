/*
 * XREFs of ?Release@CCategoryEnum@@UEAAKXZ @ 0x1802FCD80
 * Callers:
 *     ?Release@CCategoryEnum@@W7EAAKXZ @ 0x1801B5840 (-Release@CCategoryEnum@@W7EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WBA@EAAKXZ @ 0x1801B5850 (-Release@CCategoryEnum@@WBA@EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WBI@EAAKXZ @ 0x1801B5860 (-Release@CCategoryEnum@@WBI@EAAKXZ.c)
 *     ?Release@CCategoryEnum@@WCA@EAAKXZ @ 0x1801B5870 (-Release@CCategoryEnum@@WCA@EAAKXZ.c)
 *     CCategoryEnum_CreateInstance @ 0x1802FDA30 (CCategoryEnum_CreateInstance.c)
 * Callees:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x1802FC340 (--_ECCategoryEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryEnum::Release(CCategoryEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 56);
  if ( !v1 && this )
    CCategoryEnum::`vector deleting destructor'(this, 1);
  return v1;
}
