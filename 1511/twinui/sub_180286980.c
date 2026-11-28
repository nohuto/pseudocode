/*
 * XREFs of sub_180286980 @ 0x180286980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180285960 @ 0x180285960 (sub_180285960.c)
 *     sub_180285A54 @ 0x180285A54 (sub_180285A54.c)
 *     sub_180286AC0 @ 0x180286AC0 (sub_180286AC0.c)
 */

__int64 __fastcall sub_180286980(__int64 a1, __int64 a2)
{
  bool v4; // bp
  int v5; // eax
  unsigned int v6; // esi
  int v7; // edx
  int v9; // eax
  unsigned int v10; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 68) != *(_DWORD *)(a2 + 28) || !*(_QWORD *)(a1 + 96) || !*(_QWORD *)(a1 + 128);
  v5 = sub_180286AC0(a1, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 193;
LABEL_8:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v5);
    return v6;
  }
  *(_OWORD *)(a1 + 40) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 16);
  if ( !v4 )
    return 0LL;
  v5 = sub_180285960(a1, *(_DWORD *)(a2 + 28));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 198;
    goto LABEL_8;
  }
  v9 = sub_180285A54(a1, *(_DWORD *)(a2 + 28));
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 199, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v9);
  return v10;
}
