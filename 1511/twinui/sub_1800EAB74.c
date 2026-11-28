/*
 * XREFs of sub_1800EAB74 @ 0x1800EAB74
 * Callers:
 *     sub_1800EA754 @ 0x1800EA754 (sub_1800EA754.c)
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA7B8 @ 0x1800EA7B8 (sub_1800EA7B8.c)
 */

__int64 __fastcall sub_1800EAB74(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rsi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = sub_1800EA7B8(a1, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1265, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v6);
    return v7;
  }
  else
  {
    *(_DWORD *)(a1 + 32) -= v4;
    *(_QWORD *)(a1 + 16) += v4;
    if ( !a3 )
      return 0LL;
    v8 = *(_DWORD *)(a1 + 32) & 3;
    if ( !v8 )
      return 0LL;
    v10 = 4 - v8;
    v11 = sub_1800EA7B8(a1, 4 - v8);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
      *(_QWORD *)(a1 + 16) += v10;
      return 0LL;
    }
    sub_1800E45D0((int)retaddr, 1275, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v11);
    return v12;
  }
}
