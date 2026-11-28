/*
 * XREFs of ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@std@@@std@@@2@@Z @ 0x1800D2EF8
 * Callers:
 *     ?_Init@?$_Hash@V?$_Umap_traits@UHostIdentifierKey@@IV?$_Uhash_compare@UHostIdentifierKey@@U?$hash@UHostIdentifierKey@@@std@@U?$equal_to@UHostIdentifierKey@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifierKey@@I@std@@@3@$00@std@@@std@@IEAAX_K@Z @ 0x1800D2E64 (-_Init@-$_Hash@V-$_Umap_traits@UHostIdentifierKey@@IV-$_Uhash_compare@UHostIdentifierKey@@U-$has.c)
 * Callees:
 *     ?_Ufill@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@PEAV32@_KPEBV32@@Z @ 0x1800D232C (-_Ufill@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUHMON.c)
 *     ??$_Uninit_move@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@std@@PEAV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@std@@@std@@@2@V12@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D253C (--$_Uninit_move@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBUH.c)
 *     ?allocate@?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@2@_K@Z @ 0x1800D25B4 (-allocate@-$_Wrap_alloc@U-$_Wrap_alloc@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentInfo>>>>>>>::_Insert_n(
        unsigned __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        void **a5)
{
  __int64 v7; // r13
  __int64 v8; // r15
  char *v9; // r14
  void *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rcx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *result; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // r14
  __int64 v23; // r12
  unsigned __int64 v24; // rdi
  __int64 v25; // r15
  char *v26; // rdi
  char *v27; // rdx
  signed __int64 v28; // r14
  void *v29; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp+10h]
  char *v31; // [rsp+90h] [rbp+18h]

  v31 = (char *)a3;
  v30 = a2;
  v7 = (__int64)(a3 - *a1) >> 3;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = (char *)a1[1];
    if ( (__int64)(a1[2] - (_QWORD)v9) >> 3 < a4 )
    {
      v16 = (__int64)&v9[-*a1] >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v16 < a4 )
        std::_Xlength_error("vector<T> too long");
      v17 = (__int64)(a1[2] - *a1) >> 3;
      v18 = 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1);
      if ( v18 >= v17 )
        v19 = (v17 >> 1) + v17;
      else
        v19 = 0LL;
      if ( v19 < v16 + a4 )
        v19 = v16 + a4;
      v20 = std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>>>::allocate(
              v18,
              v19);
      v22 = v20;
      v29 = v20;
      v23 = (__int64)&v31[-*a1] >> 3;
      try
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Ufill(
          v21,
          (__int64)&v20[v23],
          a4,
          (__int64)a5);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>(
          *a1,
          (unsigned __int64)v31,
          v22);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>(
          (unsigned __int64)v31,
          a1[1],
          &v22[v23 + a4]);
      }
      catch ( ... )
      {
        operator delete(v29);
        throw;
      }
      v24 = ((__int64)(a1[1] - *a1) >> 3) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = (unsigned __int64)&v22[v19];
      a1[1] = (unsigned __int64)&v22[v24];
      *a1 = (unsigned __int64)v22;
    }
    else
    {
      v10 = *a5;
      if ( (__int64)&v9[-a3] >> 3 >= a4 )
      {
        v25 = 8 * a4;
        v26 = &v9[-8 * a4];
        a1[1] = (unsigned __int64)std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>(
                                    (unsigned __int64)v26,
                                    (unsigned __int64)v9,
                                    v9);
        v27 = v31;
        if ( v31 != v26 )
        {
          v28 = v9 - v26;
          do
          {
            v26 -= 8;
            *(_QWORD *)&v26[v28] = *(_QWORD *)v26;
            v27 = v31;
          }
          while ( v31 != v26 );
        }
        if ( v27 != &v27[v25] )
        {
          do
          {
            *(_QWORD *)v27 = v10;
            v27 += 8;
          }
          while ( v27 != &v31[v25] );
        }
      }
      else
      {
        v29 = *a5;
        v11 = 8 * a4;
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifierKey const,unsigned int>>>>>(
          a3,
          (unsigned __int64)v9,
          (_QWORD *)(8 * a4 + a3));
        try
        {
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Ufill(
            v12,
            a1[1],
            a4 - ((__int64)(a1[1] - (_QWORD)v31) >> 3),
            (__int64)&v29);
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] += v11;
        v13 = v31;
        v14 = (a1[1] - v11 - (unsigned __int64)v31 + 7) >> 3;
        if ( (unsigned __int64)v31 > a1[1] - v11 )
          v14 = 0LL;
        if ( v14 )
        {
          do
          {
            *(_QWORD *)v13 = v10;
            v13 += 8;
            ++v8;
          }
          while ( v8 != v14 );
        }
      }
    }
  }
  result = v30;
  *v30 = *a1 + 8 * v7;
  return result;
}
