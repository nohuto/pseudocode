/*
 * XREFs of ?_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4A00
 * Callers:
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     CortanaHelpers::AllowCortanaAboveLock @ 0x18003B138 (CortanaHelpers--AllowCortanaAboveLock.c)
 *     ?_EnsureForegroundRightsForAmbientModeIfNeeded@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F5198 (-_EnsureForegroundRightsForAmbientModeIfNeeded@CCortanaExperienceManager@@AEAAXXZ.c)
 *     ?SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1800F59CC (-SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::_OnWindowSizeChangeHandled(CCortanaExperienceManager *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 13;
  if ( (unsigned int)(*((_DWORD *)this + 110) - 3) <= 1 && *((_BYTE *)this + 857) )
    v2 = CortanaHelpers::AllowCortanaAboveLock() ? 18 : 13;
  v3 = CCortanaExperienceManager::SetZBand(this, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC90,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      v5);
  CCortanaExperienceManager::_EnsureForegroundRightsForAmbientModeIfNeeded(this);
  return 0LL;
}
