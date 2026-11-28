/*
 * XREFs of sub_180262AB0 @ 0x180262AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180260328 @ 0x180260328 (sub_180260328.c)
 */

__int64 __fastcall sub_180262AB0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_180260328((_QWORD *)(a1 + 56), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 64LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
