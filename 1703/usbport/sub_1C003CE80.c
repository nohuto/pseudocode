/*
 * XREFs of sub_1C003CE80 @ 0x1C003CE80
 * Callers:
 *     sub_1C0006798 @ 0x1C0006798 (sub_1C0006798.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

void __fastcall sub_1C003CE80(__int64 a1, __int64 a2)
{
  __int64 **v3; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rax

  v3 = (__int64 **)(a2 + 200);
  while ( *v3 != (__int64 *)v3 )
  {
    v5 = *v3;
    v6 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v6 + 8) != v5 )
      __fastfail(3u);
    *v3 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v3;
    sub_1C0014520((ULONG_PTR)(v5 - 2), *((_DWORD *)v5 - 4), 0x54546368u);
    sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
    *((_DWORD *)v5 - 3) = 1;
    sub_1C003C95C(a1, (ULONG_PTR)(v5 - 2), a2, 0x54546E69u);
  }
}
