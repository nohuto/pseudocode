/*
 * XREFs of ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x18001B3E0
 * Callers:
 *     SHChangeNotification_Unlock @ 0x18006B6E0 (SHChangeNotification_Unlock.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3250 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SHChangeNotification_Unlock(void **hMem)
{
  unsigned int v2; // ebx

  v2 = SHUnlockShared(hMem[3]);
  LocalFree(hMem);
  return v2;
}
