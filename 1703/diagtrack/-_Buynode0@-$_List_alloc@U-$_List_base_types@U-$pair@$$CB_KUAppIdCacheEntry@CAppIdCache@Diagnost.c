/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180010CD8
 * Callers:
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x180010D64 (--$_Buynode@U-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$.c)
 *     ??0CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001223C (--0CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3)
{
  _QWORD *v3; // rdi
  _QWORD *result; // rax

  v3 = (_QWORD *)a3;
  result = std::_Allocate(1uLL, 0xA0uLL, a3);
  if ( !a2 )
  {
    a2 = result;
    v3 = result;
  }
  try
  {
    if ( result )
      *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = v3;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0xA0uLL);
    throw;
  }
  return result;
}
