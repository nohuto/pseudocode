/*
 * XREFs of sub_1805A4160 @ 0x1805A4160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 */

__int64 __fastcall sub_1805A4160(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  const struct tagPOINT *Location; // rax
  struct DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 24) && !DirectUI::Element::IsDestroyed(*(DirectUI::Element **)(a1 + 16)) )
  {
    v2 = *(DirectUI::Element **)(a1 + 16);
    v5 = 0LL;
    *(_BYTE *)(a1 + 24) = 0;
    Location = DirectUI::Element::GetLocation(v2, &v5);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1805A44B4)(a1, 0LL, *Location);
    sub_18021A9A4(&v5);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
