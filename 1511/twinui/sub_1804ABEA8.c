/*
 * XREFs of sub_1804ABEA8 @ 0x1804ABEA8
 * Callers:
 *     sub_1804ABB34 @ 0x1804ABB34 (sub_1804ABB34.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1804ABA08 @ 0x1804ABA08 (sub_1804ABA08.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 */

int __fastcall sub_1804ABEA8(
        __int64 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        __int64 a5)
{
  int result; // eax

  sub_180008134(a1 + 45, a4);
  sub_1804ABA08(a1 + 46, a5);
  result = sub_180548884(a1, L"eSettingsButtonText", a2, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetAccName((DirectUI::Element *)a1, a2);
    if ( result >= 0 )
    {
      if ( a3 )
        return DirectUI::Element::SetID((DirectUI::Element *)a1, a3);
    }
  }
  return result;
}
