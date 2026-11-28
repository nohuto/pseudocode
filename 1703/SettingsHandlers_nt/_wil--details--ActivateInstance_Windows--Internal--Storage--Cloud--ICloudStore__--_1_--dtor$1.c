/*
 * XREFs of _wil::details::ActivateInstance_Windows::Internal::Storage::Cloud::ICloudStore__::_1_::dtor$1 @ 0x1800D5A5D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::ActivateInstance_Windows::Internal::Storage::Cloud::ICloudStore__::_1_::dtor_1(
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
