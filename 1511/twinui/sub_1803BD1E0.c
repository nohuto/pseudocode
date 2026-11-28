/*
 * XREFs of sub_1803BD1E0 @ 0x1803BD1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A3500 @ 0x1803A3500 (sub_1803A3500.c)
 */

__int64 __fastcall sub_1803BD1E0(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+50h] [rbp-18h]

  v1 = 0;
  if ( *(_DWORD *)(a1 + 496) == 7 )
  {
    v7 = 0LL;
    v8 = 0;
    v4[1] = off_18075DEF8;
    v6 = 0LL;
    DirectUI::Element::FireEvent((DirectUI::Element *)(a1 - 384), (struct DirectUI::Event *)v4, 1, 0);
    return v5 == 0 ? 0x80004005 : 0;
  }
  else if ( !DirectUI::Element::GetSelected((DirectUI::Element *)(a1 - 384)) )
  {
    return (unsigned int)sub_1803A3500(*(_QWORD *)(a1 + 304));
  }
  return v1;
}
