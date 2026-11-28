/*
 * XREFs of sub_18040A150 @ 0x18040A150
 * Callers:
 *     sub_180409D08 @ 0x180409D08 (sub_180409D08.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180407570 @ 0x180407570 (sub_180407570.c)
 */

_QWORD *__fastcall sub_18040A150(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_180407570(&v7, a2);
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
