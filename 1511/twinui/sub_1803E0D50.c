/*
 * XREFs of sub_1803E0D50 @ 0x1803E0D50
 * Callers:
 *     sub_1803E3738 @ 0x1803E3738 (sub_1803E3738.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0B08 @ 0x1803E0B08 (sub_1803E0B08.c)
 */

_QWORD *__fastcall sub_1803E0D50(_QWORD *a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1803E0B08(&v7, a2);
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
