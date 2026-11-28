/*
 * XREFs of sub_18039F60C @ 0x18039F60C
 * Callers:
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18039F60C(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806C1238, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
