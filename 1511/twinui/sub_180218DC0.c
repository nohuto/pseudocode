/*
 * XREFs of sub_180218DC0 @ 0x180218DC0
 * Callers:
 *     sub_1802214D4 @ 0x1802214D4 (sub_1802214D4.c)
 *     sub_180221B00 @ 0x180221B00 (sub_180221B00.c)
 * Callees:
 *     sub_180218A78 @ 0x180218A78 (sub_180218A78.c)
 */

__int64 __fastcall sub_180218DC0(__int64 a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  __int64 v4; // r15
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  int v14; // eax

  v4 = a4;
  v8 = 0;
  v9 = StrToID(off_1806AB460[a4]);
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
  v11 = StrToID(off_1806AB430[v4]);
  v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v11);
  v13 = v12;
  if ( Descendent )
  {
    if ( v12 )
    {
      if ( !a3
        || (v8 = DirectUI::Element::SetContentString(Descendent, a3), v8 >= 0)
        && (v14 = DirectUI::Element::SetLayoutPos(Descendent, 1), *(_DWORD *)(a1 + 324) = 1, v8 = v14, v14 >= 0) )
      {
        v8 = DirectUI::Element::SetLayoutPos(v13, 1);
        if ( v8 >= 0 )
          return (unsigned int)sub_180218A78((_QWORD *)a1, v13, a2, v4);
      }
    }
  }
  return (unsigned int)v8;
}
