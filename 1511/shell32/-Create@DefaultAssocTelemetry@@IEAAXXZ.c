/*
 * XREFs of ?Create@DefaultAssocTelemetry@@IEAAXXZ @ 0x18028A878
 * Callers:
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x18028E0E8 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::Create(DefaultAssocTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<DefaultAssocLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(DefaultAssocTelemetry *))(v3 + 8))(this);
}
