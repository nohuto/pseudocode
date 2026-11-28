/*
 * XREFs of sub_18012E4F8 @ 0x18012E4F8
 * Callers:
 *     sub_1800F5C90 @ 0x1800F5C90 (sub_1800F5C90.c)
 *     sub_180280280 @ 0x180280280 (sub_180280280.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012E590 @ 0x18012E590 (sub_18012E590.c)
 *     sub_18012E5DC @ 0x18012E5DC (sub_18012E5DC.c)
 *     sub_18012E6E8 @ 0x18012E6E8 (sub_18012E6E8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012E4F8(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v11; // r9d
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = sub_18012E6E8(v6, a1), (v4 = v7) != 0) )
  {
    v8 = sub_18012E5DC(v7, &unk_1806130B8, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_5;
    }
    v11 = v8;
    v12 = 554;
  }
  else
  {
    v9 = -2147024882;
    v12 = 553;
    v11 = -2147024882;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v11);
LABEL_5:
  if ( v4 )
    sub_18012E590(v4);
  return v9;
}
