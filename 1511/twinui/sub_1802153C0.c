/*
 * XREFs of sub_1802153C0 @ 0x1802153C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802153C0(__int64 a1, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = WindowsDuplicateString(*(HSTRING *)(a1 + 80), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 141, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
  return v3;
}
