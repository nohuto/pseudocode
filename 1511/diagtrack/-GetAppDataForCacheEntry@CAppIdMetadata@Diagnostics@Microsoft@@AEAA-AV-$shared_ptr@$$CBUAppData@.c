/*
 * XREFs of ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800340B8
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180034000 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DD488 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 * Callees:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180033FA8 (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdi
  std::_Ref_count_base *v7; // rcx
  _QWORD *result; // rax
  __int64 *AppDataFromAppInfo; // rax
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a3 + 8);
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = Microsoft::Diagnostics::CAppIdMetadata::GetAppDataFromAppInfo(a1, &v10, (_QWORD *)(v3 + 24));
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=((_QWORD *)(v3 + 128), AppDataFromAppInfo);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  v5 = *(_QWORD *)(v3 + 136);
  *a2 = 0LL;
  a2[1] = 0LL;
  v6 = *(_QWORD *)(v3 + 128);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v7 = (std::_Ref_count_base *)a2[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  a2[1] = v5;
  result = a2;
  *a2 = v6;
  return result;
}
