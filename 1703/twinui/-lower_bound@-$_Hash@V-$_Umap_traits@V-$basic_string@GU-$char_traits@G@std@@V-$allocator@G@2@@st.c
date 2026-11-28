/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18009CCD0
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18036F4E0 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@U.c)
 * Callees:
 *     <none>
 */

std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::lower_bound(
        std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > >,0> > *this,
        std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *result,
        const std::wstring *_Keyval)
{
  unsigned __int64 Myres; // r14
  const std::wstring *v4; // r10
  unsigned __int64 Mysize; // r15
  const std::wstring *Ptr; // r9
  int v9; // r12d
  unsigned __int64 v10; // rdx
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int64 Mask; // r8
  int v14; // ebp
  unsigned __int64 v15; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *Myfirst; // rdx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *Myhead; // rsi
  __int64 v18; // rcx
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v19; // rax
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v20; // rbx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *v21; // rdi
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *v22; // rcx
  wchar_t **p_Myval; // rdx
  const std::wstring *v24; // r8
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r9
  bool j; // zf
  int v28; // r9d
  wchar_t **v29; // rdx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r8
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > > *v32; // rax

  Myres = _Keyval->_Myres;
  v4 = _Keyval;
  Mysize = _Keyval->_Mysize;
  if ( Myres < 8 )
    Ptr = _Keyval;
  else
    Ptr = (const std::wstring *)_Keyval->_Bx._Ptr;
  v9 = 0;
  v10 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * Mysize; v10 = 0x100000001B3LL * (v12 ^ v10) )
    v12 = (unsigned __int8)Ptr->_Bx._Alias[i++];
  Mask = this->_Mask;
  v14 = -1;
  v15 = Mask & (v10 ^ HIDWORD(v10));
  if ( this->_Maxidx <= v15 )
    v15 += -1LL - (Mask >> 1);
  Myfirst = this->_Vec._Myfirst;
  Myhead = this->_List._Myhead;
  v18 = 2 * v15;
  v19 = Myfirst[v18]._Ptr;
  v20 = v19;
  v21 = &Myfirst[v18];
  while ( 1 )
  {
    v22 = v20 == Myhead ? Myhead : v21[1]._Ptr->_Next;
    if ( v19 == v22 )
      break;
    p_Myval = (wchar_t **)&v19->_Myval;
    if ( Myres < 8 )
      v24 = v4;
    else
      v24 = (const std::wstring *)v4->_Bx._Ptr;
    v25 = v19->_Myval.first._Mysize;
    v26 = Mysize;
    if ( v25 < Mysize )
      v26 = v19->_Myval.first._Mysize;
    if ( v19->_Myval.first._Myres >= 8 )
      p_Myval = (wchar_t **)*p_Myval;
    for ( j = v26 == 0; ; j = v26 == 0 )
    {
      if ( j )
      {
        v28 = 0;
        goto LABEL_22;
      }
      if ( *(_WORD *)p_Myval != v24->_Bx._Buf[0] )
        break;
      p_Myval = (wchar_t **)((char *)p_Myval + 2);
      v24 = (const std::wstring *)((char *)v24 + 2);
      --v26;
    }
    v28 = -1;
    if ( *(_WORD *)p_Myval >= v24->_Bx._Buf[0] )
      v28 = 1;
LABEL_22:
    if ( !v28 && v25 >= Mysize && v25 == Mysize )
    {
      v29 = (wchar_t **)&v19->_Myval;
      v30 = v19->_Myval.first._Mysize;
      if ( v19->_Myval.first._Myres >= 8 )
        v29 = (wchar_t **)*v29;
      v31 = v19->_Myval.first._Mysize;
      if ( Mysize < v30 )
        v31 = Mysize;
      if ( Myres >= 8 )
        v4 = (const std::wstring *)v4->_Bx._Ptr;
      if ( v31 )
      {
        while ( v4->_Bx._Buf[0] == *(_WORD *)v29 )
        {
          v4 = (const std::wstring *)((char *)v4 + 2);
          v29 = (wchar_t **)((char *)v29 + 2);
          if ( !--v31 )
            goto LABEL_34;
        }
        if ( v4->_Bx._Buf[0] >= *(_WORD *)v29 )
          v14 = 1;
        v9 = v14;
      }
LABEL_34:
      if ( !v9 && Mysize >= v30 && Mysize == v30 )
        Myhead = v19;
      break;
    }
    v19 = v19->_Next;
  }
  v32 = result;
  result->_Ptr = Myhead;
  return v32;
}
