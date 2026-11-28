/*
 * XREFs of ??_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EEBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180050804 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?OnServiceShutdown@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF624 (-OnServiceShutdown@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::`vector deleting destructor'(
        Microsoft::Diagnostics::CTraceManager *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceManager::`vftable';
  Microsoft::Diagnostics::CTraceManager::OnServiceShutdown(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    3LL,
    std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
