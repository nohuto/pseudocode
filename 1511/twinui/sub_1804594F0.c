/*
 * XREFs of sub_1804594F0 @ 0x1804594F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 *     sub_1804522E0 @ 0x1804522E0 (sub_1804522E0.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804594F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v6 = sub_1804522E0((__int64)v14, a2, 0LL);
  v7 = (_QWORD *)(a1 + 1176);
  v9 = sub_1804503BC(v7, v8, v6, &v15);
  sub_1801E3DF0(v14);
  if ( v9 < 0 )
  {
    v10 = sub_1804522E0((__int64)v14, a2, a3);
    v9 = 0;
    v11 = v7[1];
    if ( v11 != v7[3] || (v9 = sub_18052A270(v7, v11 + 1), v9 >= 0) )
    {
      v12 = *v7 + 24 * v7[1]++;
      if ( v12 )
      {
        *(_QWORD *)v12 = *(_QWORD *)v10;
        sub_180007414((_QWORD *)v12);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)(v10 + 8);
        sub_180007414((_QWORD *)(v12 + 8));
        *(_BYTE *)(v12 + 16) = *(_BYTE *)(v10 + 16);
      }
    }
    sub_1801E3DF0(v14);
  }
  else
  {
    sub_180008134((__int64 *)(*v7 + 24 * v15 + 8), a3);
  }
  return (unsigned int)v9;
}
