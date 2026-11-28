/*
 * XREFs of sub_18030E3D0 @ 0x18030E3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030E3D0(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 992) + 20LL) - 24) )
    return !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 992) + 20LL) - 24));
  return v1;
}
