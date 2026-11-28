/*
 * XREFs of sub_1803D417C @ 0x1803D417C
 * Callers:
 *     sub_1803DD184 @ 0x1803DD184 (sub_1803DD184.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3AD0 @ 0x1803D3AD0 (sub_1803D3AD0.c)
 */

__int64 *__fastcall sub_1803D417C(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1803D3AD0(&v7, a2);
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
