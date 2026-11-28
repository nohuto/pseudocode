/*
 * XREFs of sub_1802F86E4 @ 0x1802F86E4
 * Callers:
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802F6020 @ 0x1802F6020 (sub_1802F6020.c)
 *     sub_1802F60F4 @ 0x1802F60F4 (sub_1802F60F4.c)
 */

__int64 __fastcall sub_1802F86E4(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  int v3; // ebx
  HSTRING v5; // rbx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 88);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 88)
    || (v5 = *sub_1802F6020(&string), sub_180008184(v2), v3 = sub_1802F60F4((__int64)v5, v2), v3 >= 0) )
  {
    sub_180007414(v2);
    *a2 = *v2;
  }
  return (unsigned int)v3;
}
