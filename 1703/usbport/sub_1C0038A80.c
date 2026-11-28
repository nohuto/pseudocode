/*
 * XREFs of sub_1C0038A80 @ 0x1C0038A80
 * Callers:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C003C890 @ 0x1C003C890 (sub_1C003C890.c)
 * Callees:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 */

void __fastcall sub_1C0038A80(__int64 a1, _DWORD *a2, char a3)
{
  ULONG_PTR v3; // rbx
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  char v10; // di
  __int64 **v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 **v15; // r8

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = (__int64 **)(a2 + 94);
  while ( *v7 != (__int64 *)v7 )
  {
    v8 = *v7;
    v9 = **v7;
    if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v9 + 8) != v8 )
      __fastfail(3u);
    *v7 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  v10 = 0;
  v11 = (__int64 **)(a2 + 98);
  while ( *v11 != (__int64 *)v11 )
  {
    v12 = *v11;
    v13 = **v11;
    if ( (__int64 **)(*v11)[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *v11 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = v12 - 2;
    v15 = *(__int64 ***)(v3 + 4400);
    if ( *v15 != (__int64 *)(v3 + 4392) )
      __fastfail(3u);
    *v14 = v3 + 4392;
    v10 = 1;
    v14[1] = (__int64)v15;
    *v15 = v14;
    *(_QWORD *)(v3 + 4400) = v14;
  }
  sub_1C000F600(a1, a2, 0x17u, 0LL, 0LL, 0LL);
  if ( v10 && a3 )
    sub_1C0015B60(a1, v3 + 3912);
}
