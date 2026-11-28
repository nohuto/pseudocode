/*
 * XREFs of sub_1805072B0 @ 0x1805072B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 */

__int64 __fastcall sub_1805072B0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = sub_180507308((IUnknown *)(a1 - 64), 0LL, 2, 2, 0LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 243, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v1);
  return v2;
}
