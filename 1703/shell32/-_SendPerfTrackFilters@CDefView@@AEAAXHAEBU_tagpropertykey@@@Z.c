/*
 * XREFs of ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1801D4724
 * Callers:
 *     ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1801C5B80 (-OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CD7A8 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

void __fastcall CDefView::_SendPerfTrackFilters(CDefView *this, __int64 a2, const struct _tagpropertykey *a3)
{
  __int64 v3; // rcx
  int v4; // r9d
  const EVENT_DESCRIPTOR *v5; // rdx
  int v6; // r9d

  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_ItemType) )
  {
    if ( v4 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_EnumeratesTypeValues_Stop;
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v3, (__int64)&PKEY_Size) )
      return;
    if ( v6 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) == 0 )
        return;
      v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_FilterMenu_ListEnumeratesRange_Stop;
    }
  }
  TemplateEventDescriptor(v3, v5);
}
