/*
 * XREFs of _wil::com_ptr_t_Windows::Storage::Streams::IBuffer_wil::err_exception_policy_::query_Windows::Storage::Streams::IBufferByteAccess__::_1_::dtor$0 @ 0x1800DF7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::com_ptr_t_Windows::Storage::Streams::IBuffer_wil::err_exception_policy_::query_Windows::Storage::Streams::IBufferByteAccess__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
