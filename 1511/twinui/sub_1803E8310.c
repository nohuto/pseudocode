/*
 * XREFs of sub_1803E8310 @ 0x1803E8310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005330 @ 0x180005330 (sub_180005330.c)
 *     sub_180005D50 @ 0x180005D50 (sub_180005D50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1803E8310(__int64 a1)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)(a1 + 1380) )
  {
    sub_180005D50(a1 - 40, 0LL);
    v2 = sub_180005330(a1 - 168);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 720, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
  }
  return 0LL;
}
