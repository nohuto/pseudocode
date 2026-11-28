/*
 * XREFs of sub_1805C1250 @ 0x1805C1250
 * Callers:
 *     sub_180171260 @ 0x180171260 (sub_180171260.c)
 * Callees:
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C879C @ 0x1805C879C (sub_1805C879C.c)
 */

__int64 __fastcall sub_1805C1250(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rsi
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v7[14]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+48h] BYREF

  v2 = -1;
  if ( (int)sub_1805C28A8(a1, a2, (unsigned int)&v6, (unsigned int)&v8, (__int64)&v9) >= 0 )
  {
    v4 = v8;
    v7[0] = 0;
    if ( (unsigned int)sub_1805C879C(v8, v9, 0LL, v7) || (v2 = v7[0], LODWORD(v8) = v7[0], v7[0] == -1) )
    {
      if ( !(unsigned int)sub_1805C879C(v4, v9, 1LL, v7) )
        v2 = v7[0];
      LODWORD(v8) = v2;
    }
    v9 = 0LL;
    if ( v2 == -1 )
    {
      v6 = *v4;
      if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v6, 0LL, 0, &v9) < 0
        || (sub_1805C0EE0(a1, v9, 0, (__int64)&v8), v2 = (unsigned int)v8, (_DWORD)v8 == -1) )
      {
        v6 = *v4;
        if ( (int)sub_1805BFB8C((_QWORD *)(a1 + 64), (__int64)&v6, 1LL, 0, &v9) >= 0 )
        {
          sub_1805C0EE0(a1, v9, 1u, (__int64)&v8);
          return (unsigned int)v8;
        }
      }
    }
  }
  return v2;
}
