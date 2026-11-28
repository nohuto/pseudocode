/*
 * XREFs of sub_180470F44 @ 0x180470F44
 * Callers:
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 * Callees:
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 */

__int64 __fastcall sub_180470F44(__int64 a1)
{
  int v2; // eax
  DirectUI::Element *v3; // rcx
  __int64 v4; // rdi
  DirectUI::Element *v5; // rcx

  v2 = sub_18046E480((_DWORD *)a1);
  v3 = *(DirectUI::Element **)(a1 + 352);
  v4 = v2;
  if ( v3 )
    DirectUI::Element::SetClass(v3, off_1806CC180[v2 + 33]);
  v5 = *(DirectUI::Element **)(a1 + 384);
  if ( v5 )
    DirectUI::Element::SetClass(v5, off_1806CC180[v4 + 36]);
  return sub_180470FBC(a1, (unsigned int)v4, 0LL);
}
