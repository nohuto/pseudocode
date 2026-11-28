/*
 * XREFs of sub_180309FEC @ 0x180309FEC
 * Callers:
 *     sub_180317B30 @ 0x180317B30 (sub_180317B30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180309FEC(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B80E0, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
