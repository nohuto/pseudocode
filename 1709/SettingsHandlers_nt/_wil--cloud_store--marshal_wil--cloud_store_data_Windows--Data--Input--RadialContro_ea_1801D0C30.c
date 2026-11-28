/*
 * XREFs of _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$2 @ 0x1801D0C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 136));
  }
  return result;
}
