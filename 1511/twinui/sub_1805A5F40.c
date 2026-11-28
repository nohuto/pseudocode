/*
 * XREFs of sub_1805A5F40 @ 0x1805A5F40
 * Callers:
 *     sub_18039BD50 @ 0x18039BD50 (sub_18039BD50.c)
 *     sub_18039DAC0 @ 0x18039DAC0 (sub_18039DAC0.c)
 *     sub_1805A5F00 @ 0x1805A5F00 (sub_1805A5F00.c)
 *     sub_1805A5F20 @ 0x1805A5F20 (sub_1805A5F20.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A5DA8 @ 0x1805A5DA8 (sub_1805A5DA8.c)
 *     sub_1805A5FFC @ 0x1805A5FFC (sub_1805A5FFC.c)
 *     sub_1805A6068 @ 0x1805A6068 (sub_1805A6068.c)
 */

__int64 __fastcall sub_1805A5F40(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  _QWORD *v4; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 8) || !*(_BYTE *)(a1 + 9) )
    goto LABEL_10;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v10 = v6;
  }
  else
  {
    v4 = 0LL;
    v10 = 0LL;
  }
  if ( v4 )
  {
    v3 = sub_1805A5DA8(*(DirectUI::Element **)a1, v4);
    if ( v3 < 0 )
      goto LABEL_9;
LABEL_10:
    LOBYTE(a3) = 1;
    sub_1805A6068(a1, v4, a3);
    sub_1805A6068(v7, *(_QWORD *)(a1 + 16), 0LL);
    sub_1805A5FFC(v8, a1 + 16);
    *(_QWORD *)(a1 + 16) = v4;
    return (unsigned int)v3;
  }
  v3 = -2147024882;
LABEL_9:
  sub_1805A5FFC(a1, &v10);
  return (unsigned int)v3;
}
