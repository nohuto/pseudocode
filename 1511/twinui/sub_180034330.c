/*
 * XREFs of sub_180034330 @ 0x180034330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180034330(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      32LL,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      (unsigned int)v1);
  return v2;
}
