/*
 * XREFs of sub_1802157D0 @ 0x1802157D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_1802157D0(__int64 a1, HSTRING a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
  {
    v2 = -2147024891;
    sub_1801F40AC((int)retaddr, 147, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", -2147024891);
    return v2;
  }
  v4 = sub_18013525C((HSTRING *)(a1 + 80), &v6);
  v2 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 148, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    return v2;
  }
  return 0LL;
}
