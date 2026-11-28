/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x1804F5E40
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2)
{
  int v2; // ebx

  v2 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_ShowFlow_Start);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_TimeToApp_Start, v2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_InvokeToApplistShown_Start);
    }
  }
}
