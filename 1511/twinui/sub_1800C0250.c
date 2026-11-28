/*
 * XREFs of sub_1800C0250 @ 0x1800C0250
 * Callers:
 *     sub_1800BDBE0 @ 0x1800BDBE0 (sub_1800BDBE0.c)
 * Callees:
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C0250(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return sub_18009D380(a1 - 8, a2, &v4);
}
