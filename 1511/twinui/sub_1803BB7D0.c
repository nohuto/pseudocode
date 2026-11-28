/*
 * XREFs of sub_1803BB7D0 @ 0x1803BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A3500 @ 0x1803A3500 (sub_1803A3500.c)
 */

__int64 __fastcall sub_1803BB7D0(__int64 a1)
{
  DirectUI::Element *v1; // rsi
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-48h] BYREF
  void *v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+50h] [rbp-18h]

  v1 = (DirectUI::Element *)(a1 - 384);
  v3 = 0;
  if ( !DirectUI::Element::GetSelected((DirectUI::Element *)(a1 - 384)) )
  {
    if ( *(_DWORD *)(a1 + 496) == 7 )
    {
      v6 = off_18075DEF8;
      v9 = 0LL;
      v10 = 0;
      v8 = 0LL;
      DirectUI::Element::FireEvent(v1, (struct DirectUI::Event *)v5, 1, 0);
      return v7 == 0 ? 0x80004005 : 0;
    }
    else
    {
      return (unsigned int)sub_1803A3500(*(_QWORD *)(a1 + 304));
    }
  }
  return v3;
}
