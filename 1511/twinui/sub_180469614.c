/*
 * XREFs of sub_180469614 @ 0x180469614
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 *     sub_18046EEF0 @ 0x18046EEF0 (sub_18046EEF0.c)
 *     sub_18046FE78 @ 0x18046FE78 (sub_18046FE78.c)
 *     sub_18046FF68 @ 0x18046FF68 (sub_18046FF68.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_180489D80 @ 0x180489D80 (sub_180489D80.c)
 *     sub_180489F04 @ 0x180489F04 (sub_180489F04.c)
 * Callees:
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

int __fastcall sub_180469614(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  int result; // eax

  result = -2147467259;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    sub_180459368(a1);
    *(_QWORD *)(a1 + 16) = a3;
    result = -2147024809;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 8) = a2;
      result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
      if ( result >= 0 )
        return result;
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
