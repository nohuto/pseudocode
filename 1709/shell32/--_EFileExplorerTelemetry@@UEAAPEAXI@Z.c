/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800880F0
 * Callers:
 *     _lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_ @ 0x18008D9D0 (_lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_--_lambda_invoker_cdecl_.c)
 *     ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x1800ACC54 (-cleanup@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ @ 0x1800AF544 (-cleanup@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x1800AFB90 (-cleanup@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ @ 0x1800AFDB8 (-cleanup@-$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AD7A0 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
