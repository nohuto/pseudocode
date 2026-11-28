/*
 * XREFs of ??$OnPriorityBoostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x1800831A0
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180082C7C (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z @ 0x180083248 (-get@-$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall ExperienceHostLoggingTelemetry::OnPriorityBoostProcessed<long &,unsigned int &>(
        wil::details::static_lazy<ExperienceHostLogging> *hr,
        unsigned int *currentBoostRequestCount)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  int Ptr; // eax
  int v6; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  m_providerHandle = wil::details::static_lazy<ExperienceHostLogging>::get(
                       hr,
                       lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    Ptr = (int)hr->m_initOnce.Ptr;
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    v6 = Ptr;
    _TlgData[2].Ptr = (unsigned __int64)&v6;
    _TlgData[2].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)currentBoostRequestCount;
    _TlgData[3].Size = 4;
    TlgWrite(
      m_providerHandle,
      (char *)&`ExperienceHostLoggingTelemetry::OnPriorityBoostProcessed<long &,unsigned int &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      4u,
      _TlgData);
  }
}
