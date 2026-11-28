/*
 * XREFs of ?Create@CommonPeopleTelemetry@@IEAAXXZ @ 0x180359FCC
 * Callers:
 *     ?Instance@CommonPeopleTelemetry@@KAPEAV1@XZ @ 0x18035A1C4 (-Instance@CommonPeopleTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@XZ @ 0x18035AEDC (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

void __fastcall CommonPeopleTelemetry::Create(CommonPeopleTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CommonPeopleTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(CommonPeopleTelemetry *))(v3 + 8))(this);
}
