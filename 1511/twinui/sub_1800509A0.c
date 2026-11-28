/*
 * XREFs of sub_1800509A0 @ 0x1800509A0
 * Callers:
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_18055EDB4 @ 0x18055EDB4 (sub_18055EDB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800509A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64, _QWORD *); // rdi

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 32);
  if ( v3 )
    return (**v3)(*(_QWORD *)(a1 + 32), a2, a3);
  else
    return 1LL;
}
