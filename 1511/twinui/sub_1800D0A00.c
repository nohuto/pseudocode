/*
 * XREFs of sub_1800D0A00 @ 0x1800D0A00
 * Callers:
 *     sub_180109930 @ 0x180109930 (sub_180109930.c)
 * Callees:
 *     sub_1800D0A54 @ 0x1800D0A54 (sub_1800D0A54.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800D0A00(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = (__int64 *)sub_1800D0A54(&v7);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
