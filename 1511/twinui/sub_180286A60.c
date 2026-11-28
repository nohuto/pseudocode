/*
 * XREFs of sub_180286A60 @ 0x180286A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180286AC0 @ 0x180286AC0 (sub_180286AC0.c)
 */

__int64 __fastcall sub_180286A60(__int64 a1, _OWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180286AC0(a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    *(_OWORD *)(a1 + 40) = *a2;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 207, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v4);
    return v5;
  }
  return result;
}
