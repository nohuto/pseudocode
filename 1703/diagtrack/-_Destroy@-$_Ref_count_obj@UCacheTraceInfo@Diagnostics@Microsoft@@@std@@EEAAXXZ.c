/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180147D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CacheTraceInfo>::_Destroy(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 72);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
