/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z @ 0x1805BB8A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayHierarchyUI_Stop);
}
