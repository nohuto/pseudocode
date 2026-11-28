/*
 * XREFs of ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x180015A30
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHChangeNotification_Unlock @ 0x180058840 (SHChangeNotification_Unlock.c)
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
