/*
 * XREFs of _wil::details::CreateCloudStoreDefault_::_1_::dtor$1 @ 0x1800CAA5C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::CreateCloudStoreDefault_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 144));
  }
  return result;
}
