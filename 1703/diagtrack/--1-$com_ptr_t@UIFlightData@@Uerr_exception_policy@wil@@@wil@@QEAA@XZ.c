/*
 * XREFs of ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800736CC
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$1 @ 0x18008A5A0 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetModernAppExpId_::_1_::dtor$3 @ 0x18008E970 (_Microsoft--Diagnostics--CAppIdMetadata--GetModernAppExpId_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
