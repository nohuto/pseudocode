/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18021F560
 * Callers:
 *     ??1?$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ @ 0x18016579C (--1-$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ @ 0x1801657FC (--1-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VRunDialogLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18016585C (--1-$static_lazy@VRunDialogLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppBarTelemetry@@@details@wil@@QEAA@XZ @ 0x1801658BC (--1-$static_lazy@VAppBarTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA8E4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
