/*
 * XREFs of sub_1804E02B8 @ 0x1804E02B8
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_1804E0424 @ 0x1804E0424 (sub_1804E0424.c)
 */

void __fastcall sub_1804E02B8(__int64 a1, DirectUI::Element *a2, bool a3)
{
  DirectUI::Element *v6; // rcx
  unsigned __int16 ID; // bx
  __int16 v8; // bx

  if ( a2 != *(DirectUI::Element **)(a1 + 600) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659CD0);
    v6 = *(DirectUI::Element **)(a1 + 600);
    if ( a3 )
    {
      a3 = (int)sub_1804B7CD8(v6, a2, (_DWORD *)(a1 + 612)) >= 0;
      if ( !DirectUI::Element::GetVisible(*(DirectUI::Element **)(a1 + 368)) )
        sub_1804D815C((DirectUI::Element *)a1, (__int64)a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v6, -3);
      DirectUI::Element::SetLayoutPos(a2, -1);
    }
    if ( !a3 )
    {
      if ( (qword_18075F640 & 8) == 0 )
        goto LABEL_19;
      sub_1800E4BC4(RegHandle, &stru_1806590E0);
    }
    if ( (qword_18075F640 & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (qword_18075F640 & 8) != 0 )
        {
          v8 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(*(DirectUI::Element **)(a1 + 600)) == v8 && (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659B50);
        }
        goto LABEL_19;
      }
      if ( (qword_18075F640 & 8) != 0 )
      {
        sub_1800E4BC4(RegHandle, &stru_18065BC30);
        goto LABEL_15;
      }
    }
LABEL_19:
    *(_QWORD *)(a1 + 600) = a2;
    sub_1804E0424(a1);
  }
}
