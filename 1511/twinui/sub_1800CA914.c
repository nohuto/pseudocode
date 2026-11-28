/*
 * XREFs of sub_1800CA914 @ 0x1800CA914
 * Callers:
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800CA914(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_1800CA8C8(&v5);
  }
  return a1;
}
