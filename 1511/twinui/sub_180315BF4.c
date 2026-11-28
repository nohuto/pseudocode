/*
 * XREFs of sub_180315BF4 @ 0x180315BF4
 * Callers:
 *     sub_18030C0D0 @ 0x18030C0D0 (sub_18030C0D0.c)
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 */

__int64 __fastcall sub_180315BF4(__int64 a1)
{
  int v2; // edi
  DirectUI::Element **v3; // rbx
  bool v4; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rax

  if ( (*(_DWORD *)(a1 + 208) & 0x400) != 0 )
  {
    v2 = 0;
    v3 = (DirectUI::Element **)(a1 + 320);
    do
    {
      v4 = v2 == *(_DWORD *)(a1 + 1016);
      Parent = DirectUI::Element::GetParent(*v3);
      DirectUI::Element::SetAccessible(Parent, v4);
      DirectUI::Element::SetAccessible(*v3, v4);
      v6 = (DirectUI::Element *)sub_180321D68(*v3);
      DirectUI::Element::SetAccessible(v6, v4);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)*v3 + 78), v4);
      if ( sub_180309E24(*((_QWORD *)*v3 + 27)) )
      {
        v7 = (DirectUI::Element *)sub_180309E24(*((_QWORD *)*v3 + 27));
        DirectUI::Element::SetAccessible(v7, v4);
      }
      if ( sub_180309E24(*((_QWORD *)*v3 + 29)) )
      {
        v8 = (DirectUI::Element *)sub_180309E24(*((_QWORD *)*v3 + 29));
        DirectUI::Element::SetAccessible(v8, v4);
      }
      ++v2;
      v3 += 2;
    }
    while ( (unsigned __int64)v2 < 2 );
  }
  return 0LL;
}
