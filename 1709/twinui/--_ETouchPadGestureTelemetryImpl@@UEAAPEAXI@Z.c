/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180461010
 * Callers:
 *     _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_ @ 0x1801E3BA0 (_lambda_8525b814e3f03e57e1585ff149162539_--_lambda_invoker_cdecl_.c)
 *     _lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_ @ 0x1802D25E0 (_lambda_75f51455afdd6deeb34ec28b1e80a524_--_lambda_invoker_cdecl_.c)
 *     _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_ @ 0x1803F5F70 (_lambda_a2cfd64541af8b208f83b916384b7570_--_lambda_invoker_cdecl_.c)
 *     ?cleanup@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAXXZ @ 0x180423EEC (-cleanup@-$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ @ 0x18043BC30 (-cleanup@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ.c)
 *     _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_ @ 0x18049CA00 (_lambda_4be4737641146cd16eada94a96a21f38_--_lambda_invoker_cdecl_.c)
 *     _lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_ @ 0x1804A16B0 (_lambda_7c6f95392d1fa211f578d6d8eb47d107_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000E93C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DisplayLogging *__fastcall TouchPadGestureTelemetryImpl::`vector deleting destructor'(DisplayLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
