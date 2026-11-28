/*
 * XREFs of CortanaHelpers::ResetTransientAboveLockCachedValues @ 0x1800C78F0
 * Callers:
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490 (-OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     CortanaHelpers::SetAnyAboveLockAppsActive @ 0x1800C7948 (CortanaHelpers--SetAnyAboveLockAppsActive.c)
 */

__int64 __fastcall CortanaHelpers::ResetTransientAboveLockCachedValues(__int64 a1, __int64 a2, __int64 a3)
{
  CortanaHelpers::SetAnyAboveLockAppsActive(0LL, a2, a3);
  return CortanaHelpers::SetWindowsHelloActive(0LL);
}
