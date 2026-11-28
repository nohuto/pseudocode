/*
 * XREFs of sub_180348C00 @ 0x180348C00
 * Callers:
 *     sub_180349694 @ 0x180349694 (sub_180349694.c)
 *     sub_18034B180 @ 0x18034B180 (sub_18034B180.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180348C00(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8640, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
