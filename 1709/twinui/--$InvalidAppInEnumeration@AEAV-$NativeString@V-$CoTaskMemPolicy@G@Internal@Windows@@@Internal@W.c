/*
 * XREFs of ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z @ 0x1803F23A4
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800CC110 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x1803F2544 (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IApplicationViewPosition *>(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        IApplicationViewPosition **<args_1>)
{
  _DWORD *v4; // rcx
  wchar_t *pszStringData; // rbx
  CSnapComponentTelemetry *v6; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v7; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`CSnapComponentTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806360F8;
    qword_1806360F8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    v7.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v7);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    pszStringData = <args_0>->_pszStringData;
    InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v7.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`CSnapComponentTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806360F8;
      qword_1806360F8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
      v7.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v7);
    }
    CSnapComponentTelemetry::InvalidAppInEnumeration_(v6, pszStringData, *<args_1>);
  }
}
