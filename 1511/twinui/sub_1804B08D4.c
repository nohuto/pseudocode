/*
 * XREFs of sub_1804B08D4 @ 0x1804B08D4
 * Callers:
 *     sub_1804AC934 @ 0x1804AC934 (sub_1804AC934.c)
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B08D4(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 240);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 240));
  return result;
}
