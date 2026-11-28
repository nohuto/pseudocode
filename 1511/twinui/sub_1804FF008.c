/*
 * XREFs of sub_1804FF008 @ 0x1804FF008
 * Callers:
 *     sub_1804FDC9C @ 0x1804FDC9C (sub_1804FDC9C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180463B10 @ 0x180463B10 (sub_180463B10.c)
 */

__int64 __fastcall sub_1804FF008(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rbp
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = a1[1];
  v5 = *a1;
  v11 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v6 )
    goto LABEL_6;
  v7 = v4 + 8;
  if ( !v4 )
    v7 = 0LL;
  v8 = sub_180463B10(v6, v5, v7, 0);
  sub_1801E1330(&v11, (__int64)v8);
  v9 = v11;
  if ( v11 )
  {
    sub_180007414(&v11);
    *a2 = v9;
  }
  else
  {
LABEL_6:
    v2 = -2147024882;
  }
  sub_180008184(&v11);
  return v2;
}
