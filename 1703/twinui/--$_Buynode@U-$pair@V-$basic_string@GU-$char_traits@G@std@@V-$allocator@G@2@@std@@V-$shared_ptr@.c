/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@1@@Z @ 0x18036E830
 * Callers:
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@1@@Z @ 0x18036F200 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@UA.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001C99C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x18009D19C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@s.c)
 */

std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *__fastcall std::_List_buy<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>::_Buynode<std::pair<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>(
        std::_List_buy<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >> *this,
        std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *_Next,
        std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *_Prev,
        std::pair<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > *_V0)
{
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v5; // rax
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v6; // rdi
  std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > *p_Myval; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *p_second; // r8
  PenWorkspace::Discover::AppUsageData **p_Ptr; // rdx
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *v11; // rcx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>>::_Buynode0(
         this,
         _Next,
         _Prev);
  v6 = v5;
  _Pnode = v5;
  try
  {
    p_Myval = &v5->_Myval;
    if ( v5 != (std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *)-16LL )
    {
      std::wstring::wstring((std::wstring *)&v5->_Myval.first, &_V0->first);
      p_second = &_V0->second;
      p_Ptr = &p_Myval->second._Ptr;
      p_Myval->second._Ptr = 0LL;
      p_Myval->second._Rep = 0LL;
      if ( &p_Myval->second != &_V0->second )
      {
        Rep = p_Myval->second._Rep;
        p_Myval->second._Rep = _V0->second._Rep;
        _V0->second._Rep = Rep;
        v11 = *p_Ptr;
        *p_Ptr = p_second->_Ptr;
        p_second->_Ptr = v11;
      }
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v6;
}
