/*
 * XREFs of sub_18056762C @ 0x18056762C
 * Callers:
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180567128 @ 0x180567128 (sub_180567128.c)
 *     sub_180567480 @ 0x180567480 (sub_180567480.c)
 *     sub_180567590 @ 0x180567590 (sub_180567590.c)
 */

__int64 __fastcall sub_18056762C(const PROPVARIANT *a1, __int64 a2, __int64 a3, void **a4)
{
  void *v7; // rax
  __int64 v8; // rdi

  *a4 = 0LL;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    v8 = sub_180567128((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( a1 )
      LODWORD(a1) = sub_180567480(v8, a1);
    if ( (int)a1 >= 0 )
    {
      *(_OWORD *)(v8 + 12) = *(_OWORD *)a2;
      *(_DWORD *)(v8 + 28) = *(_DWORD *)(a2 + 16);
      LODWORD(a1) = QISearch((void *)v8, &stru_1806264C0, &stru_18063E5B0, a4);
    }
    sub_180567590((char *)v8);
  }
  else
  {
    LODWORD(a1) = -2147024882;
  }
  return (unsigned int)a1;
}
