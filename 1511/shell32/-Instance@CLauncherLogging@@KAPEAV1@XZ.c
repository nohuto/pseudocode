/*
 * XREFs of ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x1804850D0
 * Callers:
 *     ??1Completer@?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x180484684 (--1Completer@-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804857B0 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     atexit @ 0x18016635C (atexit.c)
 */

struct CLauncherLogging *CLauncherLogging::Instance(void)
{
  if ( (`CLauncherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (struct CLauncherLogging *)wil::details::static_lazy<CLauncherLogging>::get();
}
