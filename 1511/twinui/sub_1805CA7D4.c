/*
 * XREFs of sub_1805CA7D4 @ 0x1805CA7D4
 * Callers:
 *     sub_1803ABFE0 @ 0x1803ABFE0 (sub_1803ABFE0.c)
 *     sub_1803B1310 @ 0x1803B1310 (sub_1803B1310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805CA7D4(_QWORD *a1, DirectUI::Element **a2, DirectUI::Element **a3)
{
  DirectUI::Element *v3; // rbx
  int v5; // edi
  int v6; // esi
  int v7; // r15d
  unsigned __int16 ID; // r12
  unsigned __int16 v9; // r13
  __int64 v10; // r14
  _QWORD *v11; // rbx

  v3 = *a3;
  v5 = -1;
  v6 = -1;
  v7 = 0;
  ID = DirectUI::Element::GetID(*a2);
  v9 = DirectUI::Element::GetID(v3);
  if ( !*a1 )
    return 0LL;
  v10 = 0LL;
  v11 = a1;
  do
  {
    if ( (unsigned __int16)StrToID(*v11) == ID )
      v5 = v7;
    if ( (unsigned __int16)StrToID(*v11) == v9 )
      v6 = v7;
    ++v10;
    ++v7;
    v11 = &a1[2 * v10];
  }
  while ( *v11 );
  if ( v5 < v6 )
    return 0xFFFFFFFFLL;
  return v5 > v6;
}
