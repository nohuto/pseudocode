/*
 * XREFs of ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x1803EA198
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803EC6A4 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x1803EA6E8 (-AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
        SnapRegion *<args_0>,
        Geometry::CRect *<args_1>,
        Geometry::CRect *<args_2>,
        const wchar_t **<args_3>,
        HWND__ **<args_4>)
{
  _DWORD *v9; // rdx
  int fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v12; // [rsp+40h] [rbp-10h] BYREF

  InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`CSnapComponentTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806360F8;
    qword_1806360F8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    v12.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v12);
  }
  v9 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v9 && *v9 )
  {
    InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v12.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`CSnapComponentTelemetry::Instance'::`2'::wrapper;
      qword_1806360F8 = (__int64)ImmersiveIconsLogging::`vftable';
      Context = &qword_1806360F8;
      atexit((int (__fastcall *)())lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
      v12.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v12);
    }
    CSnapComponentTelemetry::AppSnapped_(
      (CSnapComponentTelemetry *)*<args_4>,
      *<args_0>,
      <args_1>,
      <args_2>,
      *<args_3>,
      *<args_4>);
  }
}
