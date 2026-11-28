/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x1800748D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800748FC (-_UpdateRecycleBinIcon@@YAXXZ.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(__int64 a1)
{
  __int64 v1; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_BitBucket_UpdateRecycleBinIconThread_Start);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v1, (__int64)&ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop);
  return 0LL;
}
