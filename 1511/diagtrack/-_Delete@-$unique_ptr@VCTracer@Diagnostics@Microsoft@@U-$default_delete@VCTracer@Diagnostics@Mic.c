/*
 * XREFs of ?_Delete@?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800096E4
 * Callers:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800096A8 (--4-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Microsoft.c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070E34 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D7D98 (--1-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Microsoft.c)
 * Callees:
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800085F4 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete(Microsoft::Diagnostics::CTracer **a1)
{
  Microsoft::Diagnostics::CTracer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CTracer::~CTracer(*a1);
    operator delete(v1);
  }
}
