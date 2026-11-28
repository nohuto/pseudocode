/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x1803F2544
 * Callers:
 *     ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z @ 0x1803F23A4 (--$InvalidAppInEnumeration@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800A2EAC (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AA434 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        const wchar_t *appId,
        IApplicationViewPosition *viewPosition)
{
  wil::details::static_lazy<WindowManagementLogging> *v5; // rcx
  WindowManagementLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v8; // rax
  _TABLETMODESTATE tabletModeState; // [rsp+30h] [rbp-59h] BYREF
  _TABLETMODESTATE v10; // [rsp+34h] [rbp-55h] BYREF
  tagRECT viewRect; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+50h] [rbp-39h] BYREF

  tabletModeState = TABLETMODESTATE_DESKTOPMODE;
  TabletModeHelpers::QueryTabletMode(&tabletModeState);
  viewPosition->GetRect(viewPosition, &viewRect);
  v6 = wil::details::static_lazy<WindowManagementLogging>::get(
         v5,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v6->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      v8 = SQM::CensorAppID(appId);
      TlgCreateWsz(&_TlgData[2], v8);
      _TlgData[3].Reserved = 0;
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      _TlgData[6].Reserved = 0;
      _TlgData[7].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&viewRect.top;
      _TlgData[5].Ptr = (unsigned __int64)&viewRect.right;
      _TlgData[6].Ptr = (unsigned __int64)&viewRect.bottom;
      v10 = tabletModeState;
      _TlgData[3].Ptr = (unsigned __int64)&viewRect;
      _TlgData[7].Ptr = (unsigned __int64)&v10;
      _TlgData[3].Size = 4;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      _TlgData[7].Size = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`CSnapComponentTelemetry::InvalidAppInEnumeration_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        8u,
        _TlgData);
    }
  }
}
