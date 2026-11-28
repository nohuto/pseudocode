/*
 * XREFs of sub_180096490 @ 0x180096490
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18013AC6C @ 0x18013AC6C (sub_18013AC6C.c)
 *     sub_18015B330 @ 0x18015B330 (sub_18015B330.c)
 *     sub_18015B340 @ 0x18015B340 (sub_18015B340.c)
 *     sub_18015B350 @ 0x18015B350 (sub_18015B350.c)
 *     sub_18015B360 @ 0x18015B360 (sub_18015B360.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096490(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 116));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 64LL))(a1 + 56, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
