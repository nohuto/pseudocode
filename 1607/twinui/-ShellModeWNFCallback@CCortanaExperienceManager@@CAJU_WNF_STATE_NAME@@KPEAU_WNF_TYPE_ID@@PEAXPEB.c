/*
 * XREFs of ?ShellModeWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A45A0
 * Callers:
 *     <none>
 * Callees:
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::ShellModeWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 a4,
        _DWORD *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 )
    CCortanaExperienceManager::PostTargetedMessage(a4, 0, *a5 != 0);
  return 0LL;
}
