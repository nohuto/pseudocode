/*
 * XREFs of ?Create@TaskbarPinnedListTelemetry@@IEAAXXZ @ 0x1800CD6B0
 * Callers:
 *     ?Instance@AppBarTelemetry@@KAPEAV1@XZ @ 0x1800CD604 (-Instance@AppBarTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@TaskbarPinnedListTelemetry@@KAPEAV1@XZ @ 0x1804851A8 (-Instance@TaskbarPinnedListTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x1800CD71C (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

void __fastcall TaskbarPinnedListTelemetry::Create(TaskbarPinnedListTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<TaskbarLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(TaskbarPinnedListTelemetry *))(v3 + 8))(this);
}
