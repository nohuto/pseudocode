/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x1804B3560
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &SendTo_Populate_Stop);
  return 0LL;
}
