/*
 * XREFs of sub_180334D18 @ 0x180334D18
 * Callers:
 *     sub_18033458C @ 0x18033458C (sub_18033458C.c)
 * Callees:
 *     sub_180334984 @ 0x180334984 (sub_180334984.c)
 */

char __fastcall sub_180334D18(__int64 a1)
{
  char v1; // di

  v1 = 0;
  if ( *(_DWORD *)(a1 + 272)
    && !*(_BYTE *)(a1 + 265)
    && (*(_DWORD *)(a1 + 276)
     || sub_180334984(a1)
     || *(float *)(a1 + 328) == *(float *)(a1 + 336)
     && *(float *)(a1 + 332) == *(float *)(a1 + 340)
     && (int)DirectUI::Element::GetWidth((DirectUI::Element *)a1) > 0
     && (int)DirectUI::Element::GetHeight((DirectUI::Element *)a1) > 0) )
  {
    return 1;
  }
  return v1;
}
