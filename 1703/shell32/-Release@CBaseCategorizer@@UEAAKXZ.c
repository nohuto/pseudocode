/*
 * XREFs of ?Release@CBaseCategorizer@@UEAAKXZ @ 0x1802099D0
 * Callers:
 *     ?Release@CBaseCategorizer@@W7EAAKXZ @ 0x180113E00 (-Release@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?Release@CBaseCategorizer@@WBA@EAAKXZ @ 0x180113E10 (-Release@CBaseCategorizer@@WBA@EAAKXZ.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x18020B6A8 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CRatingsCategorizer_CreateInstance @ 0x18020B870 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x18020BA3C (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (*(void (__fastcall **)(CBaseCategorizer *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
