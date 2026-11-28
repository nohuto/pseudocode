/*
 * XREFs of ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1804E1074
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@LibraryTelemetry@@KAPEAV1@XZ @ 0x1804D5D08 (-Instance@LibraryTelemetry@@KAPEAV1@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  struct LibraryTelemetry *v2; // rax

  *((_QWORD *)this + 4) = 0LL;
  v2 = LibraryTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this + 40,
    *((_QWORD *)v2 + 1),
    (__int64)"AddLibraryLocation");
  *((_QWORD *)this + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
  return this;
}
