/*
 * XREFs of sub_18043A08C @ 0x18043A08C
 * Callers:
 *     sub_1804398A4 @ 0x1804398A4 (sub_1804398A4.c)
 * Callees:
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_18043CCE4 @ 0x18043CCE4 (sub_18043CCE4.c)
 *     sub_18059444C @ 0x18059444C (sub_18059444C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043A08C(_QWORD **a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = sub_18014B670(0xA8uLL);
  v6 = (__int64)v2;
  if ( v2 )
    v3 = sub_18059444C(v2, *a1[1], (*a1)[40], *a1[2], -2LL);
  else
    v3 = 0LL;
  v6 = v3;
  v4 = *a1 + 39;
  if ( v4 != &v6 )
  {
    v6 = 0LL;
    if ( v3 != *v4 )
    {
      sub_18043CCE4(v4);
      *v4 = v3;
    }
  }
  return sub_18043CCE4(&v6);
}
