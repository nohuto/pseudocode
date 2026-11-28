/*
 * XREFs of sub_18014B82C @ 0x18014B82C
 * Callers:
 *     sub_180055C64 @ 0x180055C64 (sub_180055C64.c)
 *     sub_18009BD4C @ 0x18009BD4C (sub_18009BD4C.c)
 *     sub_1800E3948 @ 0x1800E3948 (sub_1800E3948.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_1803D52E0 @ 0x1803D52E0 (sub_1803D52E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B7AC @ 0x18014B7AC (sub_18014B7AC.c)
 */

_UNKNOWN **__fastcall sub_18014B82C(__int64 a1, __int64 a2, int a3, __int64 (__fastcall *a4)(__int64))
{
  _UNKNOWN **result; // rax
  int i; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0; i < a3; ++i )
  {
    result = (_UNKNOWN **)a4(a1);
    a1 += a2;
  }
  return result;
}
