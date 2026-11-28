/*
 * XREFs of sub_1801F8780 @ 0x1801F8780
 * Callers:
 *     sub_1801FF990 @ 0x1801FF990 (sub_1801FF990.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1801F8780(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  __int64 v4; // rax

  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = off_18065E268;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  v2[4] = *(_QWORD *)(a1 + 24);
  v2[5] = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3[3] = v4;
  *((_BYTE *)v3 + 48) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v3[7] = *(_QWORD *)(a1 + 48);
  return v3;
}
