/*
 * XREFs of _wil::details::ActivateInstance_Windows::Internal::Storage::Cloud::Metadata::ITypeServices__::_1_::dtor$1 @ 0x180245F6C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::ActivateInstance_Windows::Internal::Storage::Cloud::Metadata::ITypeServices__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
