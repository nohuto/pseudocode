/*
 * XREFs of sub_180314610 @ 0x180314610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803222D0 @ 0x1803222D0 (sub_1803222D0.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_180314610(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi

  v3 = 1;
  if ( (unsigned int)sub_180547AA0(a2)
    && *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 992) + 20LL) - 24)
    && !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 992) + 20LL) - 24)) )
  {
    sub_1803222D0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 992) + 20LL) - 24));
    return 0;
  }
  return v3;
}
