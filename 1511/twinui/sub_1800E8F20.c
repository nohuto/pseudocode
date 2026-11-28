/*
 * XREFs of sub_1800E8F20 @ 0x1800E8F20
 * Callers:
 *     sub_1800E8F90 @ 0x1800E8F90 (sub_1800E8F90.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E89B4 @ 0x1800E89B4 (sub_1800E89B4.c)
 */

__int64 __fastcall sub_1800E8F20(__int64 a1, int a2)
{
  bool v2; // zf
  int v3; // edx
  int v4; // eax
  __int64 v5; // rdi
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 480) == 1 )
  {
    sub_1800E45D0((int)retaddr, 366, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
  }
  else
  {
    v2 = a2 == 1;
    v3 = 2;
    v4 = !v2 + 2;
    if ( *(_DWORD *)(a1 + 480) == v4 )
      return 0LL;
    *(_DWORD *)(a1 + 480) = v4;
    v5 = a1 - 80;
    if ( v2 )
    {
      if ( *(_DWORD *)(v5 + 560) != 1 )
        goto LABEL_6;
      v7 = 495;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 560) != 1 )
      {
        v3 = 3;
LABEL_6:
        sub_1800E89B4(a1 - 80, v3);
        return 0LL;
      }
      v7 = 503;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
    sub_1800E45D0((int)retaddr, 377, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
    sub_1800E89B4(v5, 0);
  }
  return 2147947423LL;
}
