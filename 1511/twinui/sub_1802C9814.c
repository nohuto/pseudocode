/*
 * XREFs of sub_1802C9814 @ 0x1802C9814
 * Callers:
 *     sub_1802C9B20 @ 0x1802C9B20 (sub_1802C9B20.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_18033FDD0 @ 0x18033FDD0 (sub_18033FDD0.c)
 *     sub_18039AA60 @ 0x18039AA60 (sub_18039AA60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C9814(_BYTE *a1)
{
  __int64 result; // rax

  if ( a1[49] )
    return (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 176LL))(a1);
  return result;
}
