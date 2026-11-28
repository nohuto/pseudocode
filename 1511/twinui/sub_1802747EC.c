/*
 * XREFs of sub_1802747EC @ 0x1802747EC
 * Callers:
 *     sub_180273E48 @ 0x180273E48 (sub_180273E48.c)
 *     sub_180273F00 @ 0x180273F00 (sub_180273F00.c)
 *     sub_1802744E0 @ 0x1802744E0 (sub_1802744E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025368C @ 0x18025368C (sub_18025368C.c)
 */

__int64 __fastcall sub_1802747EC(_QWORD *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18025368C(a1, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
