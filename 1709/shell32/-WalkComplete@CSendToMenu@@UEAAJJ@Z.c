/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x18042A050
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&SendTo_Populate_Stop);
  return 0LL;
}
