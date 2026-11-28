/*
 * XREFs of ?HandleDeactivation@CImmersiveWindowManager@@UEAAJW4IWM_ACTION_TYPE@@W4ZBID@@@Z @ 0x18016BE30
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z @ 0x18016B7EC (-_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CImmersiveWindowManager::HandleDeactivation(__int64 a1, int a2, unsigned int a3)
{
  int ActiveApp; // r9d
  int v5; // edx

  ActiveApp = -2147024809;
  v5 = a2 - 3;
  if ( !v5 )
  {
    if ( !*(_BYTE *)(a1 + 72) )
      return (unsigned int)ActiveApp;
    ActiveApp = CImmersiveWindowManager::_DeactivatePrevActiveApp(a1 - 128, 0);
    if ( ActiveApp < 0 )
      return (unsigned int)ActiveApp;
LABEL_8:
    *(_BYTE *)(a1 + 72) = 0;
    return (unsigned int)ActiveApp;
  }
  if ( v5 == 1 )
  {
    ActiveApp = 0;
    if ( !*(_BYTE *)(a1 + 72)
      || (ActiveApp = CImmersiveWindowManager::_DeactivatePrevActiveApp(a1 - 128, a3), ActiveApp >= 0) )
    {
      if ( *(_BYTE *)(a1 + 72) )
        goto LABEL_8;
    }
  }
  return (unsigned int)ActiveApp;
}
