/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x18042D320
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &SendTo_Populate_Stop);
  return 0LL;
}
