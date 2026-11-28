/*
 * XREFs of sub_180044224 @ 0x180044224
 * Callers:
 *     sub_18007C0A0 @ 0x18007C0A0 (sub_18007C0A0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180044224(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = *a1;
  *a1 = v2;
  sub_1800CA7D0(&v5);
  return a1;
}
