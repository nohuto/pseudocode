/*
 * XREFs of ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAIAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NAEAI2@Z @ 0x18000D9C4
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000D610 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>(
        const wchar_t **aumid,
        const wchar_t **experienceId,
        CSingleViewShellExperience::PriorityBoostReason *boostReason,
        bool *isCurrentlyBoostedForLaunch,
        unsigned int *currentLaunchBoostRequestCount,
        bool *isCurrentlyBoostedForShow)
{
  SingleViewExperienceLogging *v10; // rax
  int v11; // ecx
  const _TlgProvider_t *v12; // r10
  int v13; // [rsp+30h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-59h] BYREF

  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          (wil::details::static_lazy<SingleViewExperienceLogging> *)aumid,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v10->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *aumid);
      TlgCreateWsz(&_TlgData[3], *experienceId);
      v11 = *boostReason;
      _TlgData[4].Ptr = (unsigned __int64)&v13;
      _TlgData[6].Ptr = (unsigned __int64)currentLaunchBoostRequestCount;
      _TlgData[7].Ptr = (unsigned __int64)isCurrentlyBoostedForShow;
      v13 = v11;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      _TlgData[5].Ptr = (unsigned __int64)isCurrentlyBoostedForLaunch;
      *(_QWORD *)&_TlgData[5].Size = 1LL;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      *(_QWORD *)&_TlgData[7].Size = 1LL;
      TlgWrite(
        v12,
        &`SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,unsigned int &,bool &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        8u,
        _TlgData);
    }
  }
}
