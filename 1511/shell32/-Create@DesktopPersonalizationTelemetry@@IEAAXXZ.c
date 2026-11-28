/*
 * XREFs of ?Create@DesktopPersonalizationTelemetry@@IEAAXXZ @ 0x180125054
 * Callers:
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180124FAC (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@XZ @ 0x1801250C0 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

void __fastcall DesktopPersonalizationTelemetry::Create(DesktopPersonalizationTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`DesktopPersonalizationLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DesktopPersonalizationLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DesktopPersonalizationLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<DesktopPersonalizationLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(DesktopPersonalizationTelemetry *))(v3 + 8))(this);
}
