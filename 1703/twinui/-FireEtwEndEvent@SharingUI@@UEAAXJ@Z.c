/*
 * XREFs of ?FireEtwEndEvent@SharingUI@@UEAAXJ@Z @ 0x18040E930
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

void __fastcall SharingUI::FireEtwEndEvent(SharingUI *this, HRESULT __formal)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_InitUI_Stop);
}
