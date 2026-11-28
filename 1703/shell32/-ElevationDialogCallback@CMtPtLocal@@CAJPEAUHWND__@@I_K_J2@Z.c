/*
 * XREFs of ?ElevationDialogCallback@CMtPtLocal@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802E3DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::ElevationDialogCallback(HWND a1, int a2)
{
  if ( !a2 )
    SendMessageW(a1, 0x473u, 1uLL, 1LL);
  return 0LL;
}
