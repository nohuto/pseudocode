/*
 * XREFs of sub_18030A370 @ 0x18030A370
 * Callers:
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A370(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8120, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
