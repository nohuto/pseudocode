/*
 * XREFs of _wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor$0 @ 0x1800C6185
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 56));
  }
  return result;
}
