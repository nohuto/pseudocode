/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18047F880
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x180181780 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x180181790 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x180481754 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18047DF50 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CPublishBase::`vector deleting destructor'(this, 1);
  return v1;
}
