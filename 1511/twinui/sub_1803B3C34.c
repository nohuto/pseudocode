/*
 * XREFs of sub_1803B3C34 @ 0x1803B3C34
 * Callers:
 *     sub_18039DF04 @ 0x18039DF04 (sub_18039DF04.c)
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 * Callees:
 *     sub_1803B3750 @ 0x1803B3750 (sub_1803B3750.c)
 *     sub_1803B41A0 @ 0x1803B41A0 (sub_1803B41A0.c)
 */

double __fastcall sub_1803B3C34(__int64 a1, int a2)
{
  DirectUI::Element *v3; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  double result; // xmm0_8

  *(_DWORD *)(a1 + 16) = a2;
  v3 = *(DirectUI::Element **)(a1 + 8);
  if ( v3 && !DirectUI::Element::IsDestroyed(v3) )
  {
    v5 = *(_DWORD **)(a1 + 8);
    if ( v5[84] != a2 )
    {
      v6 = (unsigned int)v5[99];
      v7 = (unsigned int)v5[100];
      v5[84] = a2;
      sub_1803B41A0(v5, v7, v6, 0LL);
    }
    if ( *(_BYTE *)a1 )
    {
      if ( *(_BYTE *)(a1 + 1) )
        return sub_1803B3750(*(DirectUI::Element **)(a1 + 8));
    }
  }
  return result;
}
