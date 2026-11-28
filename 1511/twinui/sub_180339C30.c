/*
 * XREFs of sub_180339C30 @ 0x180339C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1802D5D4C @ 0x1802D5D4C (sub_1802D5D4C.c)
 */

void __fastcall sub_180339C30(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  int v7; // ecx
  int v8; // eax
  DirectUI::Element *Root; // rax
  __int64 (*v10)(void); // [rsp+48h] [rbp+10h] BYREF

  v2 = (_QWORD *)(a2 + 8);
  v10 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v10)
    || (v10 = DirectUI::TouchButton::MultipleClick, sub_1801EF2C8(v2, (__int64 (__fastcall **)(char *))&v10)) )
  {
    if ( *(_BYTE *)(a1 + 378) )
    {
      v5 = sub_1802D5D4C();
      v6 = v5;
      if ( v5 )
      {
        *((_OWORD *)v5 + 2) = *(_OWORD *)(a1 + 360);
        if ( *(_DWORD *)(a2 + 48) == 1 )
        {
          v7 = 3;
        }
        else
        {
          v7 = 2;
          if ( *(_DWORD *)(a2 + 48) != 2 )
          {
            v8 = -1;
            if ( *(_DWORD *)(a2 + 48) == 3 )
              v8 = 1;
            v7 = v8;
          }
        }
        *((_DWORD *)v6 + 13) = v7;
        Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
        DirectUI::Element::_PostEvent(Root, (struct DirectUI::Event *)v6, 33784);
        *(_BYTE *)(a2 + 16) = 1;
      }
    }
  }
  if ( *v2 == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v10) )
    *(_BYTE *)(a1 + 378) = *(_BYTE *)(a1 + 376);
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)a1, (struct DirectUI::Event *)a2);
}
