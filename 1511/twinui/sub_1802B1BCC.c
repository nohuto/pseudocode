/*
 * XREFs of sub_1802B1BCC @ 0x1802B1BCC
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1804ADA30 @ 0x1804ADA30 (sub_1804ADA30.c)
 *     sub_1804AF180 @ 0x1804AF180 (sub_1804AF180.c)
 *     sub_1804AFCA0 @ 0x1804AFCA0 (sub_1804AFCA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1802B1BCC(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}
