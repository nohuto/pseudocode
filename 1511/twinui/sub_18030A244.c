/*
 * XREFs of sub_18030A244 @ 0x18030A244
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_18033BA3C @ 0x18033BA3C (sub_18033BA3C.c)
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 *     sub_18033C11C @ 0x18033C11C (sub_18033C11C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A244(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8190, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
