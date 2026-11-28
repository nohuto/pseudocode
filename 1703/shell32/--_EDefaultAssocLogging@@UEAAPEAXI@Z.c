/*
 * XREFs of ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x18004DEA0
 * Callers:
 *     ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x180033454 (-cleanup@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x180039350 (-cleanup@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ @ 0x1800921C4 (-cleanup@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ @ 0x1800A89AC (-cleanup@-$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ.c)
 *     _lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_ @ 0x1800C3E10 (_lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18003946C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

DefaultAssocLogging *__fastcall DefaultAssocLogging::`vector deleting destructor'(DefaultAssocLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
