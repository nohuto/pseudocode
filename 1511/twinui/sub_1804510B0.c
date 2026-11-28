/*
 * XREFs of sub_1804510B0 @ 0x1804510B0
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804510B0(PVOID pv, HWND hWnd, _QWORD *a3)
{
  _QWORD *v6; // rax

  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    *v6 = off_18068F320;
    v6[1] = *a3;
  }
  return sub_180566A3C(pv, hWnd);
}
