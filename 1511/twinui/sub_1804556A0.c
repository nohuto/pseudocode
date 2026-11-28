/*
 * XREFs of sub_1804556A0 @ 0x1804556A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 *     sub_1804522E0 @ 0x1804522E0 (sub_1804522E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804556A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = sub_1804522E0((__int64)v10, a2, 0LL);
  v7 = sub_1804503BC((_QWORD *)(a1 + 1176), v6, v5, &v11);
  sub_1801E3DF0(v10);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 1176) + 24 * v11;
    sub_180007414((_QWORD *)(v8 + 8));
    *a3 = *(_QWORD *)(v8 + 8);
    return 0;
  }
  return (unsigned int)v7;
}
