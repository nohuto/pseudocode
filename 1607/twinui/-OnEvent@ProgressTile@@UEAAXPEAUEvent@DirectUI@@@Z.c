/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F43A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F3A30 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall *v6)(char *); // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v6) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 116) )
    {
      *((_DWORD *)this + 116) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Expand);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, &v6) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        *((_BYTE *)a2 + 16) = 1;
        v5[2] = 0LL;
        v5[3] = 0LL;
        v5[1] = ProgressTile::Canceled;
        v5[0] = this;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v5, 1, 0);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    AnimatedTouchButton::OnEvent(this, a2);
}
