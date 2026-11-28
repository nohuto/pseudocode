/*
 * XREFs of sub_180354B10 @ 0x180354B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B448 @ 0x18004B448 (sub_18004B448.c)
 *     sub_1803553CC @ 0x1803553CC (sub_1803553CC.c)
 *     sub_1803559C8 @ 0x1803559C8 (sub_1803559C8.c)
 *     sub_1803560D8 @ 0x1803560D8 (sub_1803560D8.c)
 */

__int64 __fastcall sub_180354B10(__int64 a1, struct DirectUI::Element *a2)
{
  HWND v3; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)a1, a2);
  sub_18004B448(a1 + 208, 0LL);
  sub_1803560D8(a1);
  v3 = *(HWND *)(a1 + 216);
  pshcne.pidl = 0LL;
  pshcne.fRecursive = 0;
  *(_DWORD *)(a1 + 256) = SHChangeNotifyRegister(v3, 32770, 0x4000000, 0x401u, 1, &pshcne);
  sub_1803559C8(a1);
  return sub_1803553CC(a1);
}
