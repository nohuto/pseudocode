/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x180059C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180059C60 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(void *a1)
{
  __int64 v1; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Start);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v1, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop);
  return 0LL;
}
