/*
 * XREFs of sub_18030D1F0 @ 0x18030D1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 */

__int64 __fastcall sub_18030D1F0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax

  *a2 = 0LL;
  v2 = a1 - 40;
  v4 = -2147467259;
  if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 - 40 + 16 * (*(int *)(a1 - 40 + 1016) + 20LL)) + 232LL)) )
  {
    v4 = 0;
    v5 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 232LL));
LABEL_5:
    *a2 = v5;
    return v4;
  }
  if ( sub_18030546C(v2) )
  {
    v4 = 0;
    v5 = sub_18030546C(v2);
    goto LABEL_5;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 408LL)
    && DirectUI::Element::IsHosted(*(DirectUI::Element **)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 408LL)) )
  {
    v4 = 0;
    *a2 = *(_QWORD *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 408LL);
  }
  return v4;
}
