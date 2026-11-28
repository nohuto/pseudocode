/*
 * XREFs of sub_1803F8F60 @ 0x1803F8F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041E18 @ 0x180041E18 (sub_180041E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F8E70 @ 0x1803F8E70 (sub_1803F8E70.c)
 */

char __fastcall sub_1803F8F60(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = sub_180041E18(a1, a2, (__int64)&v7);
  if ( v4 >= 0 )
    LOBYTE(v4) = sub_1803F8E70(&v7);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
    LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 64LL))(v5, a2);
  return v4;
}
