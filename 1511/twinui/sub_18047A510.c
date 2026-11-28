/*
 * XREFs of sub_18047A510 @ 0x18047A510
 * Callers:
 *     sub_180205F36 @ 0x180205F36 (sub_180205F36.c)
 *     unknown_libname_541 @ 0x18045A281 (unknown_libname_541.c)
 *     sub_18045B131 @ 0x18045B131 (sub_18045B131.c)
 *     unknown_libname_548 @ 0x18045CB33 (unknown_libname_548.c)
 *     sub_180485375 @ 0x180485375 (sub_180485375.c)
 *     sub_1804857A7 @ 0x1804857A7 (sub_1804857A7.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18047A510(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
