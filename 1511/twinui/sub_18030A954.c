/*
 * XREFs of sub_18030A954 @ 0x18030A954
 * Callers:
 *     sub_1803094C8 @ 0x1803094C8 (sub_1803094C8.c)
 * Callees:
 *     sub_180330D08 @ 0x180330D08 (sub_180330D08.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 */

__int64 __fastcall sub_18030A954(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v3 = *a3;
  *(_DWORD *)(v3 + 600) = 0;
  *(_BYTE *)(v3 + 581) = 0;
  sub_1803328A8(v3);
  sub_180330D08(v3, 0LL);
  v4 = *(DirectUI::Element **)(v3 + 368);
  if ( v4 )
    DirectUI::Element::SetVisible(v4, 0);
  v5 = *(DirectUI::Element **)(v3 + 352);
  if ( v5 )
    DirectUI::Element::SetVisible(v5, 0);
  return 1LL;
}
