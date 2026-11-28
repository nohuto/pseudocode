/*
 * XREFs of ?_EnsureForegroundRightsForAmbientModeIfNeeded@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F5198
 * Callers:
 *     ?_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4A00 (-_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7140 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DC20 (-EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CCortanaExperienceManager::_EnsureForegroundRightsForAmbientModeIfNeeded(ExperienceManagerUtils **this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 110) == 3 && *((_BYTE *)this + 857) )
  {
    if ( !*((_BYTE *)this + 858) )
    {
      v2 = CCortanaExperienceManager::EnsureForegroundRights(this);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA33,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v2,
          v3);
      *((_BYTE *)this + 858) = 1;
    }
  }
  else
  {
    *((_BYTE *)this + 858) = 0;
  }
}
