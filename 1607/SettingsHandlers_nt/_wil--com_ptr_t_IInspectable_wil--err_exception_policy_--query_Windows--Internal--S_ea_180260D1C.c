/*
 * XREFs of _wil::com_ptr_t_IInspectable_wil::err_exception_policy_::query_Windows::Internal::Storage::Cloud::Metadata::ITypeServices__::_1_::dtor$0 @ 0x180260D1C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::com_ptr_t_IInspectable_wil::err_exception_policy_::query_Windows::Internal::Storage::Cloud::Metadata::ITypeServices__::_1_::dtor_0(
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
