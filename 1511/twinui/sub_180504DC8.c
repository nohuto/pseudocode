/*
 * XREFs of sub_180504DC8 @ 0x180504DC8
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 *     sub_180504C90 @ 0x180504C90 (sub_180504C90.c)
 * Callees:
 *     sub_180015504 @ 0x180015504 (sub_180015504.c)
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180504D28 @ 0x180504D28 (sub_180504D28.c)
 *     sub_180504E4C @ 0x180504E4C (sub_180504E4C.c)
 */

__int64 __fastcall sub_180504DC8(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( sub_1800158CC(a1) )
  {
    v4 = sub_180504D28(a1, (unsigned __int8)(a2 & 0x40) >> 6);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2459;
LABEL_4:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
      return v5;
    }
  }
  else if ( (unsigned __int8)sub_180015504(a1) )
  {
    v4 = sub_180504E4C(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2463;
      goto LABEL_4;
    }
  }
  return 0LL;
}
