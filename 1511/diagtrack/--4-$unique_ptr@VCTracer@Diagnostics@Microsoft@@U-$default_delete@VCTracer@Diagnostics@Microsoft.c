/*
 * XREFs of ??4?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800096A8
 * Callers:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800096E4 (-_Delete@-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Mic.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::CTracer>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    if ( v3 != *a1 )
    {
      std::unique_ptr<Microsoft::Diagnostics::CTracer>::_Delete(a1);
      *a1 = v3;
    }
  }
  return a1;
}
