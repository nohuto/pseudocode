/*
 * XREFs of ?AboveLockAppActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C78A0
 * Callers:
 *     <none>
 * Callees:
 *     CortanaHelpers::SetAnyAboveLockAppsActive @ 0x1800C7948 (CortanaHelpers--SetAnyAboveLockAppsActive.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::AboveLockAppActiveWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _DWORD *a5,
        ULONG a6)
{
  bool v7; // bl

  if ( a5 && a6 == 4 )
  {
    v7 = *a5 != 0;
    LOBYTE(a1.Data[0]) = v7;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CortanaHelpers::SetAnyAboveLockAppsActive)(a1, a2, a3);
    CCortanaExperienceManager::PostTargetedMessage(a4, 4LL, v7);
  }
  return 0LL;
}
