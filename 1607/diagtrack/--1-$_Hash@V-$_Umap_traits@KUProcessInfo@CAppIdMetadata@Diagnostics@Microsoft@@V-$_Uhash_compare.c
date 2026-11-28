/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x1800B2230
 * Callers:
 *     ??1?$unordered_multimap@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800B245C (--1-$unordered_multimap@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U-$hash@K@std@@U-$eq.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2668 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B3944 (-_Freenode@-$_List_buy@U-$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>(
        __int64 a1)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(_QWORD ***)(a1 + 8);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 != *(_QWORD **)(a1 + 8) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::_Freenode(v2);
      v4 = v5;
    }
    while ( v5 != *(_QWORD **)(a1 + 8) );
  }
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x60uLL);
}
