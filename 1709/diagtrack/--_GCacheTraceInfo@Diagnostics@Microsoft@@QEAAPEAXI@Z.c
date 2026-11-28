/*
 * XREFs of ??_GCacheTraceInfo@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18010941C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180109C10 (-_Destroy@-$_Ref_count_obj@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CacheTraceInfo *__fastcall Microsoft::Diagnostics::CacheTraceInfo::`scalar deleting destructor'(
        Microsoft::Diagnostics::CacheTraceInfo *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return this;
}
