/*
 * XREFs of sub_1805A7FA0 @ 0x1805A7FA0
 * Callers:
 *     sub_1805A6340 @ 0x1805A6340 (sub_1805A6340.c)
 *     sub_1805A6970 @ 0x1805A6970 (sub_1805A6970.c)
 *     sub_1805A7600 @ 0x1805A7600 (sub_1805A7600.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A7320 @ 0x1805A7320 (sub_1805A7320.c)
 */

__int64 __fastcall sub_1805A7FA0(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 *v7; // rdi
  __int64 v8; // rax

  result = sub_1805A7320(a1);
  if ( (int)result >= 0 )
  {
    v7 = *(__int64 **)(a1 + 184);
    v8 = *v7;
    if ( a3 )
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 48))(v7, a2);
    else
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v7, a2);
  }
  return result;
}
