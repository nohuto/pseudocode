/*
 * XREFs of ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18009250C
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv_core_0000_0315_0005@@@Z @ 0x180092710 (-DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180092884 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellPositionerTelemetry::PositionViewForActivation_(
        ShellPositionerTelemetry *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE positionerType)
{
  WindowManagementLogging *v5; // rax
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *cchStringData; // rcx
  const wchar_t *v9; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+38h] [rbp-79h] BYREF
  __int64 v11; // [rsp+50h] [rbp-61h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  __int64 v13; // [rsp+68h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+70h] [rbp-41h] BYREF
  int v15; // [rsp+D0h] [rbp+1Fh]
  int v16; // [rsp+D4h] [rbp+23h]

  v13 = -2LL;
  v5 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
    appId._cchStringDataCapacity = -1LL;
    v11 = -1LL;
    view->GetAppUserModelId(view, (wchar_t **)&appId._cchStringData);
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                         v6,
                         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5
      && (m_providerHandle->KeywordAny & 0x400000000000LL) != 0
      && (m_providerHandle->KeywordAll & 0x400000000000LL) == m_providerHandle->KeywordAll )
    {
      cchStringData = pszStatus;
      if ( appId._cchStringData )
        cchStringData = (const wchar_t *)appId._cchStringData;
      v9 = SQM::CensorAppID(cchStringData);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, v9);
      HIDWORD(appId._pszStringData) = positionerType;
      *(_QWORD *)&_TlgData[3].Size = (char *)&appId._pszStringData + 4;
      _TlgData[4].Ptr = 4LL;
      BYTE1(appId._pszStringData) = ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_FULLSCREEN_8X_LEGACY_APP);
      *(_QWORD *)&_TlgData[4].Size = (char *)&appId._pszStringData + 1;
      _TlgData[5].Ptr = 1LL;
      if ( ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_WIN8_WINDOWING_BEHAVIOR)
        || (LOBYTE(appId._pszStringData) = 0,
            ShellPositionerTelemetry::DoesAppHaveQuirk(view, IAQ_WIN81_WINDOWING_BEHAVIOR)) )
      {
        LOBYTE(appId._pszStringData) = 1;
      }
      *(_QWORD *)&_TlgData[5].Size = &appId;
      v15 = 1;
      v16 = 0;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgLevel;
      EventDescriptor.Keyword = 0x400000000000LL;
      *(_QWORD *)&_TlgData[0].Size = m_providerHandle->ProviderMetadataPtr;
      LODWORD(_TlgData[1].Ptr) = (unsigned __int16)**(_WORD **)&_TlgData[0].Size;
      HIDWORD(_TlgData[1].Ptr) = 2;
      *(_QWORD *)&_TlgData[1].Size = &`ShellPositionerTelemetry::PositionViewForActivation_'::`7'::_TlgEvent._TlgEvtMetaSize;
      _TlgData[2].Ptr = 0x100000054LL;
      EventWriteTransfer(
        m_providerHandle->RegHandle,
        &EventDescriptor,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)&_TlgData[0].Size);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  }
}
