/*
 * XREFs of sub_18001C9A4 @ 0x18001C9A4
 * Callers:
 *     sub_18001CA88 @ 0x18001CA88 (sub_18001CA88.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18001CBC0 @ 0x18001CBC0 (sub_18001CBC0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18001C9A4(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_18001CBC0(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *(_QWORD *)(v6 + 16) = v7;
    sub_180007414(&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800073CC(&v10);
  return v2;
}
