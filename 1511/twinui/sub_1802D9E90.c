/*
 * XREFs of sub_1802D9E90 @ 0x1802D9E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 *     sub_1802DFD74 @ 0x1802DFD74 (sub_1802DFD74.c)
 */

__int64 __fastcall sub_1802D9E90(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6)
{
  int v9; // ebx
  __int64 *v10; // rax
  volatile signed __int32 *v12[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 136) + 320LL))(*(_QWORD *)(a1 + 136), &v13);
  if ( v9 >= 0 )
  {
    v10 = sub_1802D9A50((__int64 *)(a1 + 280), v12);
    v9 = sub_1802DFD74((int)a1 + 56, v13, a3, a4, a5, a6, *(_QWORD *)(a1 + 192), *v10);
    sub_1800B27BC(v12);
  }
  return (unsigned int)v9;
}
