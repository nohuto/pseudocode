/*
 * XREFs of sub_1805A8574 @ 0x1805A8574
 * Callers:
 *     sub_1805A8340 @ 0x1805A8340 (sub_1805A8340.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 *     sub_1805A850C @ 0x1805A850C (sub_1805A850C.c)
 *     sub_1805A8728 @ 0x1805A8728 (sub_1805A8728.c)
 */

void __fastcall sub_1805A8574(__int64 a1, __int64 a2)
{
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v5; // rcx
  int v6; // edi
  int v7; // ebx
  DirectUI::Element *TopLevel; // rax
  _DWORD v9[4]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 81) )
  {
    *(_BYTE *)(a1 + 81) = 1;
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
    GetGadgetRect(DisplayNode, v9, 12LL);
    v5 = *(DirectUI::Element **)(a1 + 32);
    v10 = 0LL;
    v6 = (v9[0] + v9[2]) / 2;
    v7 = (v9[1] + v9[3]) / 2;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    sub_180548668(TopLevel, (__int64)&v10);
    *(_QWORD *)(a1 + 72) = v10;
    *(_DWORD *)(a1 + 72) += v6;
    *(_DWORD *)(a1 + 76) += v7;
    if ( *(_DWORD *)(a2 + 36) == 1 )
      sub_1805A8728(a1, 17LL, a2 + 40, a2 + 16);
    sub_1805A8728(a1, 13LL, a2 + 40, a2 + 16);
    sub_1805A850C(a1, 1);
  }
}
