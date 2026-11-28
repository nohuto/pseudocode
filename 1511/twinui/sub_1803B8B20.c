/*
 * XREFs of sub_1803B8B20 @ 0x1803B8B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B8B20(__int64 a1)
{
  DirectUI::Element *v1; // rcx

  v1 = *(DirectUI::Element **)(a1 + 56);
  if ( v1 )
    return sub_1803B4F9C(v1);
  else
    return 2147500037LL;
}
