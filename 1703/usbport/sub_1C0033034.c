/*
 * XREFs of sub_1C0033034 @ 0x1C0033034
 * Callers:
 *     sub_1C0008AC0 @ 0x1C0008AC0 (sub_1C0008AC0.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0040860 @ 0x1C0040860 (sub_1C0040860.c)
 */

void __fastcall sub_1C0033034(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  __int64 **v7; // rdi
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rdx
  __int64 v12; // rax

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 2168);
  if ( v3 )
  {
    sub_1C0040860(a1, v3);
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  v4 = *(_QWORD *)(v1 + 2160);
  if ( v4 )
  {
    sub_1C0040860(a1, v4);
    *(_QWORD *)(v1 + 2160) = 0LL;
  }
  v5 = (_QWORD *)(v1 + 2176);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      sub_1C0040860(a1, *v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = (__int64 **)(v1 + 2240);
  while ( *v7 != (__int64 *)v7 )
  {
    v8 = *v7;
    v9 = **v7;
    if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v9 + 8) != v8 )
      __fastfail(3u);
    *v7 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    sub_1C0040860(a1, v8 - 1);
  }
  v10 = (__int64 **)(v1 + 2256);
  while ( *v10 != (__int64 *)v10 )
  {
    v11 = *v10;
    v12 = **v10;
    if ( (__int64 **)(*v10)[1] != v10 || *(__int64 **)(v12 + 8) != v11 )
      __fastfail(3u);
    *v10 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v10;
    sub_1C0040860(a1, v11 - 1);
  }
}
