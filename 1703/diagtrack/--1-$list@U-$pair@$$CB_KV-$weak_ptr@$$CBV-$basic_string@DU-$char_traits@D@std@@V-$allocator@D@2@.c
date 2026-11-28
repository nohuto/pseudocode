/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180142F6C
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::CTraceManager_::_1_::dtor$94 @ 0x18008A72A (_Microsoft--Diagnostics--CTraceManager--CTraceManager_--_1_--dtor$94.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x180144878 (-_Freenode@-$_List_buy@U-$pair@$$CB_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>::~list<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_List_buy<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
