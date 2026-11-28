/*
 * XREFs of sub_1804A0210 @ 0x1804A0210
 * Callers:
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18049FEAC @ 0x18049FEAC (sub_18049FEAC.c)
 *     sub_1804A0010 @ 0x1804A0010 (sub_1804A0010.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_1804A0210(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1804A0010((__int64)v5), (v4 = v6) != 0) )
    v7 = sub_18049FEAC(v6 + 8, a1, a2);
  else
    v7 = -2147024882;
  if ( v4 )
    sub_1805CB090(v4 + 8);
  return v7;
}
