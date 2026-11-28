/*
 * XREFs of ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x18025F43C
 * Callers:
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180041040 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging@@P6AXXZ@Z @ 0x180090638 (-get@-$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::InfraFailure<bool &,long &>(
        wil::details::static_lazy<StartMenuExperienceLogging> *showCriticalError,
        HRESULT *hr)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  BOOL Ptr_low; // eax
  BOOL v7; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<StartMenuExperienceLogging>::get(
                       showCriticalError,
                       lambda_b070bc67e2c9c03cf4cc93f221b7b97d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      Ptr_low = LOBYTE(showCriticalError->m_initOnce.Ptr);
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      v7 = Ptr_low;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 4;
      _TlgData[3].Ptr = (unsigned __int64)hr;
      _TlgData[3].Size = 4;
      TlgWrite(
        v5,
        (char *)&`StartMenuExperienceTelemetry::InfraFailure<bool &,long &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
