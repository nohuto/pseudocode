/*
 * XREFs of sub_1804162B0 @ 0x1804162B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804042B0 @ 0x1804042B0 (sub_1804042B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804162B0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_1804042B0((_QWORD *)(a1 + 32), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
