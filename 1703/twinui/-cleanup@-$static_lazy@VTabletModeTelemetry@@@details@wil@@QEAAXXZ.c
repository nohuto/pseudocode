/*
 * XREFs of ?cleanup@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAXXZ @ 0x18045E45C
 * Callers:
 *     _lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_ @ 0x1804550A0 (_lambda_51d33002daa63bfc4d65f85f7f956340_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x18018B700 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall wil::details::static_lazy<TabletModeTelemetry>::cleanup(
        wil::details::static_lazy<TabletModeTelemetry> *this)
{
  wil::details::static_lazy<TabletModeTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`TabletModeTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((DisplayLogging *)pVoid, 0);
  }
}
