/*
 * XREFs of sub_18010AF80 @ 0x18010AF80
 * Callers:
 *     sub_1800AC340 @ 0x1800AC340 (sub_1800AC340.c)
 *     sub_1801093A0 @ 0x1801093A0 (sub_1801093A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010B0BC @ 0x18010B0BC (sub_18010B0BC.c)
 */

__int64 __fastcall sub_18010AF80(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  ++*(_DWORD *)(a1 + 332);
  v1 = sub_18010B0BC(a1 - 16);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 159, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v1);
  return v2;
}
