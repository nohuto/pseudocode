/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18036C76C
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$11 @ 0x18013EA95 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$11.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>::~list<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>(
        std::list<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >> *this)
{
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *Next; // rdi
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v4; // rbp

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      Rep = Next->_Myval.second._Rep;
      v4 = Next->_Next;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
  operator delete(this->_Myhead);
}
