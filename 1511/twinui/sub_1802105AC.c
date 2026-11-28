/*
 * XREFs of sub_1802105AC @ 0x1802105AC
 * Callers:
 *     sub_1802084D4 @ 0x1802084D4 (sub_1802084D4.c)
 *     sub_18020863C @ 0x18020863C (sub_18020863C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802105AC(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a3);
  return sub_1800C58B0(a1 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
}
