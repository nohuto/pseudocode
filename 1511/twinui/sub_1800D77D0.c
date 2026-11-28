/*
 * XREFs of sub_1800D77D0 @ 0x1800D77D0
 * Callers:
 *     sub_1800D7020 @ 0x1800D7020 (sub_1800D7020.c)
 * Callees:
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800D77D0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(a1 + 56);
  if ( *v2 )
  {
    sub_1800E45D0(
      retaddr,
      188LL,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      2147500037LL);
    return 2147500037LL;
  }
  else
  {
    sub_1800D16C4(v2, a2);
    return 0LL;
  }
}
