/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1803A0BF0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x18039EF08 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(
        CTouchViewPerfTrackCallback *this,
        unsigned int cItems)
{
  const _EVENT_DESCRIPTOR *v3; // rdx
  PICKER_TYPE pickerType; // ecx
  const _EVENT_DESCRIPTOR *v5; // rdx
  PICKER_MODE pickerMode; // ecx

  if ( this->_fPerfTrackLocalNavigationResponsiveStartFired )
  {
    this->_fPerfTrackLocalNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_11;
    v3 = &PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( this->_fPerfTrackHGNavigationResponsiveStartFired )
  {
    this->_fPerfTrackHGNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_11;
    v3 = &PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( this->_fPerfTrackUNCNavigationResponsiveStartFired )
  {
    this->_fPerfTrackUNCNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      v3 = &PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v3);
    }
  }
LABEL_11:
  if ( this->_fPerfTrackLaunchResponsiveStartFired )
  {
    pickerType = this->_pickerType;
    this->_fPerfTrackLaunchResponsiveStartFired = 0;
    if ( pickerType )
    {
      if ( pickerType == PICKER_TYPE_SAVE && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v5 = &PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v5);
      }
    }
    else
    {
      pickerMode = this->_pickerMode;
      if ( pickerMode )
      {
        if ( pickerMode == PICKER_MODE_THUMBNAIL && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        {
          v5 = &PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v5 = &PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
