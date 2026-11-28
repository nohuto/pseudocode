/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z @ 0x1804B7810
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this, HRESULT hr)
{
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayHierarchyUI_Stop);
}
