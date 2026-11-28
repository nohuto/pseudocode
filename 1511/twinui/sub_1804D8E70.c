/*
 * XREFs of sub_1804D8E70 @ 0x1804D8E70
 * Callers:
 *     sub_1804D97F0 @ 0x1804D97F0 (sub_1804D97F0.c)
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804D9074 @ 0x1804D9074 (sub_1804D9074.c)
 */

void __fastcall sub_1804D8E70(__int64 a1, __int64 a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = (__int64 (*)(void))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4) && *(_BYTE *)(a1 + 364) )
  {
    if ( *(_DWORD *)(a2 + 36) == *(_DWORD *)(a1 + 360) )
    {
      *(_DWORD *)(a1 + 360) = 0;
      sub_1804D9074(a1);
      *(_BYTE *)(a1 + 364) = 0;
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  else
  {
    v4 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4) && *(_QWORD *)a2 == a1 )
    {
      *(_BYTE *)(a1 + 364) = 1;
      *(_BYTE *)(a2 + 16) = 1;
      if ( *(_BYTE *)(a1 + 365) )
        *(_BYTE *)(a1 + 365) = 0;
      else
        sub_1804D9074(a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)a1, (struct DirectUI::Event *)a2);
}
