/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1803A0CD0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x18039EF08 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(CTouchViewPerfTrackCallback *this, unsigned int cItems)
{
  const _EVENT_DESCRIPTOR *v4; // rdx
  PICKER_TYPE pickerType; // ecx
  const _EVENT_DESCRIPTOR *v6; // rdx
  PICKER_MODE pickerMode; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_PickerReady_Info);
  if ( this->_fPerfTrackLocalNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackLocalNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackHGNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackHGNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackUNCNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackUNCNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      v4 = &PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, cItems);
    }
  }
LABEL_13:
  if ( this->_fPerfTrackLaunchViewCompleteStartFired )
  {
    pickerType = this->_pickerType;
    this->_fPerfTrackLaunchViewCompleteStartFired = 0;
    if ( pickerType )
    {
      if ( pickerType == PICKER_TYPE_SAVE && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        Template_q(Microsoft_Windows_Immersive_ShellHandle, v6, cItems);
      }
    }
    else
    {
      pickerMode = this->_pickerMode;
      if ( pickerMode )
      {
        if ( pickerMode == PICKER_MODE_THUMBNAIL && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        {
          v6 = &PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
