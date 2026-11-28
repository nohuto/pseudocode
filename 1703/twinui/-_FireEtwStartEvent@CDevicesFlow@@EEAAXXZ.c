/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x1803F5F70
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this)
{
  const _EVENT_DESCRIPTOR *v1; // rdx

  if ( LOBYTE(this->_spszApplicationId._pszStringData) )
  {
    if ( this->_hrPlatform == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
        return;
      v1 = &ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Start, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v1 = &ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v1);
      }
    }
  }
}
