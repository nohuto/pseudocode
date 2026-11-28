/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x18040CBF0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, unsigned int hr)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_ShowFlow_Stop, hr);
}
