/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x1800CDB40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[5];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = a1[4];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 3);
}
