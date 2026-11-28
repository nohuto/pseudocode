/*
 * XREFs of sub_18046FE78 @ 0x18046FE78
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 * Callees:
 *     sub_180468788 @ 0x180468788 (sub_180468788.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 */

__int64 __fastcall sub_18046FE78(__int64 a1, HWND a2, DirectUI::Element *a3)
{
  const wchar_t *v4; // rdx
  int v5; // ebx
  int v6; // eax
  const wchar_t *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+40h] [rbp+8h]
  DirectUI::Element *v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = sub_180469E04(a1 + 16, (int)L"basketBar", (int)L"BasketBarHost", a3, a2, (struct DirectUI::Element *)&v10);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 588);
    if ( (v6 & 0x10) != 0 )
    {
      v7 = L"basket.folder";
    }
    else
    {
      v7 = L"basket.singleitem";
      v4 = L"basket.multipleitems";
      if ( (v6 & 1) == 0 )
        v7 = L"basket.multipleitems";
    }
    v5 = sub_180468788((int)v7, (__int64)v4, (int)v10);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::Add(v10, v9);
      if ( v5 < 0 || (v5 = sub_180471160(a1, v9), v5 < 0) || (v5 = sub_180469614(a1 + 600, v9, a1 + 16), v5 < 0) )
        DirectUI::Element::Destroy(v9, 1);
    }
  }
  return (unsigned int)v5;
}
