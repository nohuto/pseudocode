/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800627C0
 * Callers:
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180039220 (-IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005ED24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHidi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18006284C (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details::static_lazy<wil::details::FeatureLogging> *featureId,
        const FEATURE_LOGGED_TRAITS *traits,
        const FEATURE_ERROR *error,
        int enabled,
        const wil_ReportingKind *kind,
        const wil_VariantReportingKind *variantKind,
        unsigned __int8 variant,
        unsigned __int64 addend)
{
  wil::details::static_lazy<wil::details::FeatureLogging> *m_providerHandle; // rcx
  const wil_ReportingKind *v12; // r14
  wil::details::FeatureLogging *v13; // rax
  wil::details::static_lazy<wil::details::FeatureLogging> *v14; // rcx
  __int64 v15; // rdx
  const _TlgProvider_t *v16; // r10
  const _TlgProvider_t *v17; // rcx
  const _TlgProvider_t *v18; // rcx
  const wil_VariantReportingKind *v19; // r14
  wil::details::FeatureLogging *v20; // rax
  __int64 v21; // rdx
  const _TlgProvider_t *v22; // r10
  wil::details::FeatureLogging *v23; // rax
  const char *file; // rdx
  const char *modulePath; // rdx
  const char *originModule; // rdx
  const char *originCallerModule; // rdx
  const _TlgProvider_t *v28; // r10
  _BYTE v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 stage; // [rsp+32h] [rbp-CEh] BYREF
  int version; // [rsp+34h] [rbp-CCh] BYREF
  int baseVersion; // [rsp+38h] [rbp-C8h] BYREF
  __int32 v33; // [rsp+3Ch] [rbp-C4h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+1D0h] [rbp+D0h] BYREF

  v35 = (int)featureId;
  m_providerHandle = (wil::details::static_lazy<wil::details::FeatureLogging> *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                                                  featureId,
                                                                                  lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    v12 = kind;
    if ( kind )
    {
      v13 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              m_providerHandle,
              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( v13->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v13->m_providerHandle, 2uLL) )
      {
        *(_QWORD *)&_TlgData[2].Size = 4LL;
        _TlgData[2].Ptr = (unsigned __int64)&v35;
        if ( traits )
          version = traits->version;
        else
          version = -1;
        *(_QWORD *)&_TlgData[3].Size = 4LL;
        _TlgData[3].Ptr = (unsigned __int64)&version;
        if ( traits )
          baseVersion = traits->baseVersion;
        else
          baseVersion = -1;
        *(_QWORD *)&_TlgData[4].Size = 4LL;
        _TlgData[4].Ptr = (unsigned __int64)&baseVersion;
        if ( traits )
          stage = traits->stage;
        else
          stage = -1;
        *(_QWORD *)&_TlgData[5].Size = v15;
        _TlgData[5].Ptr = (unsigned __int64)&stage;
        *(_QWORD *)&_TlgData[6].Size = 1LL;
        _TlgData[6].Ptr = (unsigned __int64)v29;
        v29[0] = enabled != 0;
        v33 = *v12;
        _TlgData[7].Ptr = (unsigned __int64)&v33;
        _TlgData[8].Ptr = (unsigned __int64)&addend;
        *(_QWORD *)&_TlgData[7].Size = 4LL;
        *(_QWORD *)&_TlgData[8].Size = 8LL;
        TlgWrite(v16, (char *)&`wil::details::FeatureLoggingHook'::`10'::_TlgEvent._TlgChannel, 0LL, 0LL, 9u, _TlgData);
      }
      if ( traits->stage == 1 )
      {
        if ( enabled )
        {
          v17 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                  v14,
                  lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)->m_providerHandle;
          if ( v17->LevelPlus1 > 5 )
          {
            if ( TlgKeywordOn(v17, 0xAuLL) )
            {
              *(_QWORD *)&_TlgData[2].Size = 4LL;
              _TlgData[2].Ptr = (unsigned __int64)&v35;
              v33 = traits->version;
              _TlgData[3].Ptr = (unsigned __int64)&v33;
              baseVersion = traits->baseVersion;
              _TlgData[4].Ptr = (unsigned __int64)&baseVersion;
              stage = traits->stage;
              _TlgData[5].Ptr = (unsigned __int64)&stage;
              _TlgData[6].Ptr = (unsigned __int64)v29;
              version = *v12;
              _TlgData[7].Ptr = (unsigned __int64)&version;
              _TlgData[8].Ptr = (unsigned __int64)&addend;
              *(_QWORD *)&_TlgData[3].Size = 4LL;
              *(_QWORD *)&_TlgData[4].Size = 4LL;
              *(_QWORD *)&_TlgData[5].Size = 2LL;
              v29[0] = 1;
              *(_QWORD *)&_TlgData[6].Size = 1LL;
              *(_QWORD *)&_TlgData[7].Size = 4LL;
              *(_QWORD *)&_TlgData[8].Size = 8LL;
              TlgWrite(
                v18,
                (char *)&`wil::details::FeatureLoggingHook'::`18'::_TlgEvent._TlgChannel,
                0LL,
                0LL,
                9u,
                _TlgData);
            }
          }
        }
      }
    }
    else
    {
      v19 = variantKind;
      if ( variantKind )
      {
        v20 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                m_providerHandle,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( v20->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v20->m_providerHandle, 4uLL) )
        {
          *(_QWORD *)&_TlgData[2].Size = v21;
          _TlgData[2].Ptr = (unsigned __int64)&v35;
          if ( traits )
            baseVersion = traits->version;
          else
            baseVersion = -1;
          *(_QWORD *)&_TlgData[3].Size = v21;
          _TlgData[3].Ptr = (unsigned __int64)&baseVersion;
          if ( traits )
            version = traits->baseVersion;
          else
            version = -1;
          *(_QWORD *)&_TlgData[4].Size = v21;
          _TlgData[4].Ptr = (unsigned __int64)&version;
          if ( traits )
            stage = traits->stage;
          else
            stage = -1;
          *(_QWORD *)&_TlgData[5].Size = 2LL;
          _TlgData[5].Ptr = (unsigned __int64)&stage;
          *(_QWORD *)&_TlgData[6].Size = 1LL;
          _TlgData[6].Ptr = (unsigned __int64)v29;
          v29[0] = enabled != 0;
          v33 = *v19;
          _TlgData[7].Ptr = (unsigned __int64)&v33;
          _TlgData[8].Ptr = (unsigned __int64)&variant;
          _TlgData[9].Ptr = (unsigned __int64)&addend;
          *(_QWORD *)&_TlgData[7].Size = v21;
          *(_QWORD *)&_TlgData[8].Size = 1LL;
          *(_QWORD *)&_TlgData[9].Size = 8LL;
          TlgWrite(
            v22,
            (char *)&`wil::details::FeatureLoggingHook'::`27'::_TlgEvent._TlgChannel,
            0LL,
            0LL,
            0xAu,
            _TlgData);
        }
      }
      else if ( error )
      {
        v23 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                m_providerHandle,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( v23->m_providerHandle->LevelPlus1 > 2 )
        {
          if ( TlgKeywordOn(v23->m_providerHandle, 1uLL) )
          {
            *(_QWORD *)&_TlgData[2].Size = 4LL;
            _TlgData[2].Ptr = (unsigned __int64)&v35;
            if ( traits )
              baseVersion = traits->version;
            else
              baseVersion = -1;
            *(_QWORD *)&_TlgData[3].Size = 4LL;
            _TlgData[3].Ptr = (unsigned __int64)&baseVersion;
            if ( traits )
              version = traits->baseVersion;
            else
              version = -1;
            *(_QWORD *)&_TlgData[4].Size = 4LL;
            _TlgData[4].Ptr = (unsigned __int64)&version;
            if ( traits )
              stage = traits->stage;
            else
              stage = -1;
            file = error->file;
            _TlgData[5].Ptr = (unsigned __int64)&stage;
            *(_QWORD *)&_TlgData[5].Size = 2LL;
            _TlgData[6].Ptr = (unsigned __int64)error;
            *(_QWORD *)&_TlgData[6].Size = 4LL;
            TlgCreateSz(&_TlgData[7], file);
            modulePath = error->modulePath;
            _TlgData[8].Ptr = (unsigned __int64)&error->lineNumber;
            *(_QWORD *)&_TlgData[8].Size = 2LL;
            TlgCreateSz(&_TlgData[9], modulePath);
            TlgCreateSz(&_TlgData[10], error->process);
            TlgCreateSz(&_TlgData[11], error->originFile);
            originModule = error->originModule;
            _TlgData[12].Ptr = (unsigned __int64)&error->originLineNumber;
            *(_QWORD *)&_TlgData[12].Size = 2LL;
            TlgCreateSz(&_TlgData[13], originModule);
            TlgCreateSz(&_TlgData[14], error->originName);
            TlgCreateSz(&_TlgData[15], error->message);
            TlgCreateSz(&_TlgData[16], error->callerModule);
            originCallerModule = error->originCallerModule;
            _TlgData[17].Ptr = (unsigned __int64)&error->callerReturnAddressOffset;
            *(_QWORD *)&_TlgData[17].Size = 4LL;
            TlgCreateSz(&_TlgData[18], originCallerModule);
            *(_QWORD *)&_TlgData[19].Size = 4LL;
            _TlgData[19].Ptr = (unsigned __int64)&error->originCallerReturnAddressOffset;
            TlgWrite(
              v28,
              (char *)&`wil::details::FeatureLoggingHook'::`36'::_TlgEvent._TlgChannel,
              0LL,
              0LL,
              0x14u,
              _TlgData);
          }
        }
      }
    }
  }
}
