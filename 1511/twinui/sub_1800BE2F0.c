/*
 * XREFs of sub_1800BE2F0 @ 0x1800BE2F0
 * Callers:
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 */

__int64 __fastcall sub_1800BE2F0(__int64 a1, __int64 a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_1800E45D0(retaddr, 348LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", 2147947423LL);
    return 2147947423LL;
  }
  else
  {
    sub_1800FC184(a1 + 104, a2);
    return 0LL;
  }
}
