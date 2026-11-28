/*
 * XREFs of ??$?0AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@QEAA@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180004608
 * Callers:
 *     ??$_Buynode@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180004554 (--$_Buynode@AEAPEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

__int64 __fastcall std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  std::_Ref_count_base *v7; // rcx
  __int64 result; // rax

  std::wstring::wstring(a1, *a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = a3[1];
  v6 = *a3;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v7 = *(std::_Ref_count_base **)(a1 + 40);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  *(_QWORD *)(a1 + 40) = v5;
  result = a1;
  *(_QWORD *)(a1 + 32) = v6;
  return result;
}
