/*
 * XREFs of sub_180539260 @ 0x180539260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180539260(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(a1 + 56);
  if ( *v2 == a2 )
  {
    sub_1800CE624(v2);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      196,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
