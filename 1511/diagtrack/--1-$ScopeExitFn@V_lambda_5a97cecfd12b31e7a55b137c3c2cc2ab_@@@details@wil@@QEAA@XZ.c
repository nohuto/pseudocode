/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5a97cecfd12b31e7a55b137c3c2cc2ab_@@@details@wil@@QEAA@XZ @ 0x1800C4C9C
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$22 @ 0x18008FCD3 (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$22.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_5a97cecfd12b31e7a55b137c3c2cc2ab_>::~ScopeExitFn<_lambda_5a97cecfd12b31e7a55b137c3c2cc2ab_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x310,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        v1);
      JUMPOUT(0x1800C4CCFLL);
    }
  }
}
