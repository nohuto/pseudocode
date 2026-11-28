/*
 * XREFs of ?clear@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801230A4
 * Callers:
 *     ??1?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180122400 (--1-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEntry@.c)
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012247C (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Clear@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180122730 (-Clear@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x180122F60 (-_Freenode@-$_List_buy@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCa.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::clear(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_List_buy<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Freenode(a1, (__int64)v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
