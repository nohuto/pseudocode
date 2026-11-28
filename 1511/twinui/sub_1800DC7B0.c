/*
 * XREFs of sub_1800DC7B0 @ 0x1800DC7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800DC7B0(__int64 a1, int a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)(a1 + 124) = a2;
    return 0LL;
  }
  else
  {
    sub_1800E45D0(retaddr, 138LL, "shell\\twinui\\appviewmanager\\idl\\applicationviewoperationhelpers.h", 2147942487LL);
    return 2147942487LL;
  }
}
