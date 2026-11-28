/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x18040CB80
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND__ *hwndSource)
{
  unsigned int v2; // ebx

  v2 = (unsigned int)hwndSource;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_ShowFlow_Start);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_TimeToApp_Start, v2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_InvokeToApplistShown_Start);
    }
  }
}
