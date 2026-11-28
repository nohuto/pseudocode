/*
 * XREFs of sub_1804505F0 @ 0x1804505F0
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 *     sub_1804519EC @ 0x1804519EC (sub_1804519EC.c)
 */

volatile signed __int32 **__fastcall sub_1804505F0(volatile signed __int32 **a1, int *a2, int *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  int v9; // edi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1804519EC(v6);
    v7[4] = v9;
    *(_QWORD *)v7 = off_180690220;
    v7[5] = v8;
    *((_QWORD *)v7 + 3) = 0LL;
    if ( *a1 )
      sub_1802F56B0(*a1);
    *a1 = v7;
  }
  return a1;
}
