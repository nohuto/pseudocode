/*
 * XREFs of sub_1803ECF00 @ 0x1803ECF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803ECF00(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  sub_1800FC0EC(&v4);
  (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v1 + 80LL))(v1, &v4);
  (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), v4);
  return sub_1800FC0EC(&v4);
}
