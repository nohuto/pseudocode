/*
 * XREFs of sub_1804D97F0 @ 0x1804D97F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804D8E70 @ 0x1804D8E70 (sub_1804D8E70.c)
 */

void __fastcall sub_1804D97F0(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (*v6)(void); // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64 (*)(void))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6) && *(_DWORD *)(a2 + 20) == 4 )
  {
    if ( *(_DWORD *)(a2 + 36) == *((_DWORD *)a1 + 116) )
    {
      *((_DWORD *)a1 + 116) = 0;
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065BE80);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  else
  {
    v6 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        *(_BYTE *)(a2 + 16) = 1;
        v5[2] = 0LL;
        v5[3] = 0LL;
        v5[1] = off_18075DAE0;
        v5[0] = a1;
        DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 1, 0);
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    sub_1804D8E70((__int64)a1, a2);
}
