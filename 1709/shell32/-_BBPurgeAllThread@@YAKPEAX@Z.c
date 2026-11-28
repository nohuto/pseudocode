/*
 * XREFs of ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x1802BAE30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     SHEmptyRecycleBinW @ 0x18025E3C0 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall _BBPurgeAllThread(HWND a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_BitBucket_PurgeAllThread_Start);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_BitBucket_PurgeAllThread_Stop);
  return 0LL;
}
