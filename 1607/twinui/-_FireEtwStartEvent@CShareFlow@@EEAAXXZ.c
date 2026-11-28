/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EEAAXXZ @ 0x1804F5DE0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

void __fastcall CShareFlow::_FireEtwStartEvent(CShareFlow *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_InitUI_Start);
}
