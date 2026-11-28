/*
 * XREFs of sub_18028DF40 @ 0x18028DF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D710 @ 0x18000D710 (sub_18000D710.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18028DF40(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 440) != 2 || !*(_BYTE *)(a1 + 745) )
    return 0LL;
  v2 = sub_18000D710(a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 540, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v2);
    return v3;
  }
  v5 = sub_1800A6540(a1, a1 + 392);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 541, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v5);
  return v6;
}
