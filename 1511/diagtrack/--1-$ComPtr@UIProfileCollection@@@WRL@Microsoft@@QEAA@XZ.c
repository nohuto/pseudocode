/*
 * XREFs of ??1?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DA414
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$0 @ 0x18008DB0B (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$4 @ 0x18008DC6C (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IProfileCollection>::~ComPtr<IProfileCollection>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(a1);
}
