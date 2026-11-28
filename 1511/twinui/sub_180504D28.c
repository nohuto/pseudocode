/*
 * XREFs of sub_180504D28 @ 0x180504D28
 * Callers:
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 *     sub_1800D8A80 @ 0x1800D8A80 (sub_1800D8A80.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180275594 @ 0x180275594 (sub_180275594.c)
 */

__int64 __fastcall sub_180504D28(__int64 a1, char a2)
{
  int v4; // eax
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v4 = sub_180275594((IUnknown *)ppvOut, a2 != 0 ? 13 : 6, v5);
    v6 = v4;
    if ( v4 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 2439;
  }
  else
  {
    v7 = 2433;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
LABEL_7:
  sub_180008184((__int64 *)&ppvOut);
  return v6;
}
