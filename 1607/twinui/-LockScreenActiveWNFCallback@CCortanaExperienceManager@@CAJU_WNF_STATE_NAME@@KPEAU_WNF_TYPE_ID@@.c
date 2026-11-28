/*
 * XREFs of ?LockScreenActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A4B00
 * Callers:
 *     <none>
 * Callees:
 *     CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy @ 0x18003B1A4 (CortanaHelpers--AllowCortanaAboveLockByEnterprisePolicy.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::LockScreenActiveWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 a4,
        _DWORD *a5,
        ULONG a6)
{
  unsigned __int8 v7; // bl
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a5 && a6 == 4 )
  {
    if ( *a5 )
    {
      v7 = 1;
      if ( !IsPPIEdition() && !CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy() )
      {
        v9 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Microsoft\\Speech_OneCore\\Preferences",
               (const WCHAR *)L"VoiceActivationEnableAboveLockscreen",
               0);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x92,
            (__int64)"shell\\twinui\\common\\inc\\cortanahelpers.h",
            (const char *)(unsigned int)v9);
      }
    }
    else
    {
      v7 = 0;
    }
    CCortanaExperienceManager::PostTargetedMessage(a4, 3u, v7);
  }
  return 0LL;
}
