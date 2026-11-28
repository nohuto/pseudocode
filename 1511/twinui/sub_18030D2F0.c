/*
 * XREFs of sub_18030D2F0 @ 0x18030D2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

_QWORD *__fastcall sub_18030D2F0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  DirectUI::Element *v4; // rcx
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 96;
  v6 = 0LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a1 - 96 + 16 * (*(int *)(a1 - 96 + 1016) + 20LL)) + 408LL) )
  {
    v4 = *(DirectUI::Element **)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 408LL);
LABEL_5:
    *a2 = *DirectUI::Element::GetExtent(v4, &v6);
    goto LABEL_6;
  }
  if ( sub_18030546C(a1 - 96) )
  {
    v4 = (DirectUI::Element *)sub_18030546C(v2);
    goto LABEL_5;
  }
LABEL_6:
  sub_18021A9A4(&v6);
  return a2;
}
