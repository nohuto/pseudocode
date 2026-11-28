/*
 * XREFs of sub_1803B4F14 @ 0x1803B4F14
 * Callers:
 *     sub_1803B482C @ 0x1803B482C (sub_1803B482C.c)
 *     sub_1803B4F9C @ 0x1803B4F9C (sub_1803B4F9C.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

__int64 __fastcall sub_1803B4F14(__int64 a1, char a2)
{
  unsigned int v2; // esi
  _OWORD *v3; // rax
  _DWORD *v5; // rbp
  int v6; // ebx
  int v7; // ebx

  v2 = 0;
  v3 = (_OWORD *)(a1 + 248);
  if ( !a2 )
    v3 = (_OWORD *)(a1 + 232);
  v5 = (_DWORD *)(a1 + 264);
  *(_OWORD *)(a1 + 264) = *v3;
  v6 = *(_DWORD *)(a1 + 272) - *(_DWORD *)(a1 + 264);
  if ( v6 != DirectUI::Element::GetWidth((DirectUI::Element *)a1) )
    return (unsigned int)sub_1803AC1BC((DirectUI::Element *)a1, v5);
  v7 = v5[3] - v5[1];
  if ( v7 != DirectUI::Element::GetHeight((DirectUI::Element *)a1) )
    return (unsigned int)sub_1803AC1BC((DirectUI::Element *)a1, v5);
  return v2;
}
