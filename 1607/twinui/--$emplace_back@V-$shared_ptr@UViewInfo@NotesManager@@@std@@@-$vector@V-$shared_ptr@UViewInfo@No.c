/*
 * XREFs of ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x18043FC38
 * Callers:
 *     _lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator() @ 0x180440EEC (_lambda_46dfb1e3570c74ea1f7023e4a0902675_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CC5C (-_Reserve@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve();
  v5 = *(__int64 **)(a1 + 8);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    if ( v5 != a2 )
    {
      v6 = v5[1];
      v5[1] = a2[1];
      a2[1] = v6;
      result = *a2;
      v7 = *v5;
      *v5 = *a2;
      *a2 = v7;
    }
  }
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
