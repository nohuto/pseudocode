/*
 * XREFs of sub_18039D7B4 @ 0x18039D7B4
 * Callers:
 *     sub_18039A204 @ 0x18039A204 (sub_18039A204.c)
 *     sub_18039C830 @ 0x18039C830 (sub_18039C830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1803A1F20 @ 0x1803A1F20 (sub_1803A1F20.c)
 *     sub_1803A44A8 @ 0x1803A44A8 (sub_1803A44A8.c)
 *     sub_1803A8EF0 @ 0x1803A8EF0 (sub_1803A8EF0.c)
 *     sub_1803AB34C @ 0x1803AB34C (sub_1803AB34C.c)
 */

void __fastcall sub_18039D7B4(__int64 a1, char a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  sub_1803A1F20();
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_DWORD *)(a1 + 624) = 0;
  *(_QWORD *)(a1 + 788) = 0LL;
  *(_QWORD *)(a1 + 796) = 0LL;
  *(_WORD *)(a1 + 804) = 0;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_DWORD *)(a1 + 888) = 0;
  *(_QWORD *)(a1 + 920) = 0LL;
  sub_180008184((__int64 *)(a1 + 736));
  sub_180008184((__int64 *)(a1 + 744));
  sub_180008184((__int64 *)(a1 + 752));
  sub_180008184((__int64 *)(a1 + 760));
  *(_DWORD *)(a1 + 768) = 0;
  sub_180008184((__int64 *)(a1 + 776));
  *(_DWORD *)(a1 + 784) = 0;
  sub_1800C57DC(a1 + 864);
  sub_1800C57DC(a1 + 896);
  sub_1800C57DC(a1 + 1024);
  sub_1800C57DC(a1 + 1048);
  if ( !a2 )
  {
    DirectUI::Element::SetAnimation((DirectUI::Element *)a1, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v5 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(v5, 0LL, 32LL);
    v6 = *(_QWORD *)(a1 + 424);
    if ( v6 )
      sub_1803A44A8(v6, 0LL);
    v7 = *(_QWORD *)(a1 + 432);
    if ( v7 )
      sub_1803AB34C(v7, 0LL);
    sub_1803A8EF0(a1 + 808, 0LL);
  }
}
