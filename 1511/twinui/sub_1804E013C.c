/*
 * XREFs of sub_1804E013C @ 0x1804E013C
 * Callers:
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_1804DBED4 @ 0x1804DBED4 (sub_1804DBED4.c)
 *     sub_1804E0424 @ 0x1804E0424 (sub_1804E0424.c)
 */

__int64 __fastcall sub_1804E013C(__int64 a1, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  __int64 v8; // rdx
  bool v9; // bl
  DirectUI::Element *v10; // rcx
  int v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *(struct DirectUI::Element **)(a1 + 592) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    v7 = Descendent;
    if ( *(_DWORD *)(a1 + 608) )
    {
      sub_1804DBED4((__int64)Descendent);
      *(_DWORD *)(a1 + 608) = 0;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065A9E0);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v2 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065B590);
        v8 = *(_QWORD *)(a1 + 592);
        if ( !v8
          || (v13 = 0LL,
              v9 = (int)sub_18032A1DC(&v13, v8, (__int64)a2, 0, 1, 1, v12, a1 + 608) >= 0,
              sub_1801F49F0(&v13),
              !v9) )
        {
          v2 = DirectUI::Element::SetVisible(a2, 1);
          if ( v2 >= 0 )
          {
            v10 = *(DirectUI::Element **)(a1 + 592);
            if ( v10 )
            {
              DirectUI::Element::DestroyAll(v10, 0);
              *(_QWORD *)(a1 + 592) = 0LL;
            }
          }
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065A9E0);
        }
        if ( v2 >= 0 )
        {
          *(_QWORD *)(a1 + 592) = a2;
          sub_1804E0424(a1);
        }
      }
    }
  }
  return (unsigned int)v2;
}
