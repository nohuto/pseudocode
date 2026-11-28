/*
 * XREFs of sub_180420980 @ 0x180420980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804042B0 @ 0x1804042B0 (sub_1804042B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180420980(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = sub_1804042B0((_QWORD *)(a1 + 32), &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(v7, a2, a3);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
