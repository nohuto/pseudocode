/*
 * XREFs of sub_18020FA60 @ 0x18020FA60
 * Callers:
 *     sub_18015CE20 @ 0x18015CE20 (sub_18015CE20.c)
 *     sub_18015CE30 @ 0x18015CE30 (sub_18015CE30.c)
 *     sub_18015CE40 @ 0x18015CE40 (sub_18015CE40.c)
 *     sub_18015CE50 @ 0x18015CE50 (sub_18015CE50.c)
 *     sub_18015CE60 @ 0x18015CE60 (sub_18015CE60.c)
 *     sub_18015CE70 @ 0x18015CE70 (sub_18015CE70.c)
 *     sub_1802082F4 @ 0x1802082F4 (sub_1802082F4.c)
 *     sub_18020A444 @ 0x18020A444 (sub_18020A444.c)
 *     sub_18020FCD0 @ 0x18020FCD0 (sub_18020FCD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020FA60(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 13);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 13, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 152))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
