/*
 * XREFs of sub_1800B28F0 @ 0x1800B28F0
 * Callers:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 *     sub_1800F492C @ 0x1800F492C (sub_1800F492C.c)
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_1802807D0 @ 0x1802807D0 (sub_1802807D0.c)
 *     sub_180280860 @ 0x180280860 (sub_180280860.c)
 *     sub_1802809C0 @ 0x1802809C0 (sub_1802809C0.c)
 *     sub_180280E20 @ 0x180280E20 (sub_180280E20.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_180280FE0 @ 0x180280FE0 (sub_180280FE0.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 *     sub_180281328 @ 0x180281328 (sub_180281328.c)
 *     sub_180281418 @ 0x180281418 (sub_180281418.c)
 *     sub_180281668 @ 0x180281668 (sub_180281668.c)
 *     sub_180281788 @ 0x180281788 (sub_180281788.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180096BF0 @ 0x180096BF0 (sub_180096BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B28F0(_QWORD ***a1, __int64 *a2)
{
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, _DWORD *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *))**v4;
  if ( v5 == sub_180096BF0 )
    return sub_180096BF0((__int64)v4, dword_1805EED30, a2);
  else
    return v5((__int64)v4, dword_1805EED30, a2);
}
