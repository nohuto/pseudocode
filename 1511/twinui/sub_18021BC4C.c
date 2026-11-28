/*
 * XREFs of sub_18021BC4C @ 0x18021BC4C
 * Callers:
 *     sub_180218A78 @ 0x180218A78 (sub_180218A78.c)
 *     sub_180218B70 @ 0x180218B70 (sub_180218B70.c)
 *     sub_18021A300 @ 0x18021A300 (sub_18021A300.c)
 *     sub_18021AA20 @ 0x18021AA20 (sub_18021AA20.c)
 *     sub_18021B030 @ 0x18021B030 (sub_18021B030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_18021BF70 @ 0x18021BF70 (sub_18021BF70.c)
 */

__int64 __fastcall sub_18021BC4C(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbp
  int v5; // edi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v2 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v2);
  v4 = (DirectUI::Element *)sub_1802187D4((__int64)Descendent);
  if ( v4 )
  {
    v6 = *(_QWORD *)(a1 + 208);
    if ( !v6
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v6 + 352LL))(*(_QWORD *)(a1 + 208), &v10),
          v5 >= 0) )
    {
      v7 = sub_18021BF70(a1);
      v5 = DirectUI::Element::SetHeight(v4, v7);
    }
    v8 = *(_QWORD *)(a1 + 208);
    if ( v8 )
    {
      if ( v5 < 0 )
        return (unsigned int)v5;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 360LL))(v8, v10);
    }
    if ( v5 >= 0 )
      return (unsigned int)DirectUI::BaseScrollViewer::SetYOffset(v4, 0);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
