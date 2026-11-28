/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180491E10
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x1801BEBA0 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x1801BEBB0 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1804961D8 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18048F770 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CPublishBase::`vector deleting destructor'(this, 1);
  return v1;
}
