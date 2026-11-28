/*
 * XREFs of sub_1800EA754 @ 0x1800EA754
 * Callers:
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA7B8 @ 0x1800EA7B8 (sub_1800EA7B8.c)
 *     sub_1800EAB74 @ 0x1800EAB74 (sub_1800EAB74.c)
 */

__int64 __fastcall sub_1800EA754(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_1800EA7B8(a1, 4LL);
  v6 = v4;
  if ( v4 < 0 )
  {
    v8 = 1305;
  }
  else
  {
    LOBYTE(v5) = 1;
    *a2 = **(_DWORD **)(a1 + 16);
    v4 = sub_1800EAB74(a1, 4LL, v5);
    v6 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v8 = 1309;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v4);
  return v6;
}
