/*
 * XREFs of ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x180090314
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     ?get@?$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging@@P6AXXZ@Z @ 0x180090638 (-get@-$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
        StartMenuExperienceTelemetry::StartMenuReposition *this,
        int *x,
        int *y,
        int *width,
        int *height,
        unsigned __int8 *fullScreen,
        const int *transparent)
{
  const _TlgProvider_t *m_providerHandle; // r10
  int v12; // ecx
  int v13; // ecx
  int v14; // [rsp+30h] [rbp-91h] BYREF
  int v15; // [rsp+34h] [rbp-8Dh] BYREF
  int v16; // [rsp+38h] [rbp-89h] BYREF
  int v17; // [rsp+3Ch] [rbp-85h] BYREF
  int v18; // [rsp+40h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+50h] [rbp-71h] BYREF

  m_providerHandle = wil::details::static_lazy<StartMenuExperienceLogging>::get(
                       (wil::details::static_lazy<StartMenuExperienceLogging> *)this,
                       lambda_b070bc67e2c9c03cf4cc93f221b7b97d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 4 )
  {
    v14 = *x;
    _TlgData[2].Ptr = (unsigned __int64)&v14;
    v15 = *y;
    _TlgData[3].Ptr = (unsigned __int64)&v15;
    v16 = *width;
    _TlgData[4].Ptr = (unsigned __int64)&v16;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    v12 = *height;
    _TlgData[5].Ptr = (unsigned __int64)&v17;
    v17 = v12;
    *(_QWORD *)&_TlgData[5].Size = 4LL;
    *(_QWORD *)&_TlgData[6].Size = 4LL;
    v13 = *fullScreen;
    _TlgData[6].Ptr = (unsigned __int64)&v18;
    _TlgData[7].Ptr = (unsigned __int64)transparent;
    v18 = v13;
    *(_QWORD *)&_TlgData[7].Size = 4LL;
    TlgWrite(
      m_providerHandle,
      &`StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      8u,
      _TlgData);
  }
}
