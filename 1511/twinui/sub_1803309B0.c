/*
 * XREFs of sub_1803309B0 @ 0x1803309B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 */

__int64 __fastcall sub_1803309B0(__int64 a1, __int64 a2)
{
  bool v2; // cc
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 72) <= 0;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a2;
  if ( !v2 )
  {
    DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 208), *(_DWORD *)(a2 + 8) - *(_DWORD *)a2);
    return sub_180332B3C(a1 - 192, a2);
  }
  return result;
}
