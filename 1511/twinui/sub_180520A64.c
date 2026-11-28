/*
 * XREFs of sub_180520A64 @ 0x180520A64
 * Callers:
 *     sub_180520540 @ 0x180520540 (sub_180520540.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 *     sub_18052112C @ 0x18052112C (sub_18052112C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180520A64(__int64 a1)
{
  char v2; // al

  DirectUI::Element::IsRTL((DirectUI::Element *)a1);
  if ( v2 )
    return *(unsigned int *)(a1 + 200) < (unsigned __int64)(*(_QWORD *)(a1 + 232) - 1LL);
  else
    return *(_DWORD *)(a1 + 200) != 0;
}
