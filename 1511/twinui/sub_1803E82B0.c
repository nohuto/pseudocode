/*
 * XREFs of sub_1803E82B0 @ 0x1803E82B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005D50 @ 0x180005D50 (sub_180005D50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 */

__int64 __fastcall sub_1803E82B0(__int64 a1)
{
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 1548);
  if ( v1 == 1 )
  {
    v2 = sub_1803E8818();
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_1800E45D0((int)retaddr, 513, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
      return v3;
    }
  }
  else if ( !v1 )
  {
    sub_180005D50(a1 + 128, 0LL);
  }
  return 0LL;
}
