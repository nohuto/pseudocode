/*
 * XREFs of ??$_Uninit_copy@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@2@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@0@0PEAU10@AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180210760
 * Callers:
 *     ??$_Insert@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18020D0D8 (--$_Insert@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0RadialControllerActionsCache@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x180213A5C (--0RadialControllerActionsCache@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall std::_Uninit_copy<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        __int64 *i,
        __int64 *a2,
        void **a3)
{
  void **v3; // rsi
  __int64 v6; // rax
  void **j; // rbx
  void **v9; // [rsp+60h] [rbp+18h]

  v9 = a3;
  v3 = a3;
  try
  {
    while ( i != a2 )
    {
      if ( v3 )
      {
        std::wstring::wstring(v3);
        Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache(
          (Windows::Data::Input::RadialControllerActionsCache *)(v3 + 4),
          (const struct Windows::Data::Input::RadialControllerActionsCache *)(i + 8));
      }
      v3 += 16;
      v9 = v3;
      if ( !*((_BYTE *)i + 25) )
      {
        if ( *(_BYTE *)(i[2] + 25) )
        {
          while ( 1 )
          {
            v6 = i[1];
            if ( *(_BYTE *)(v6 + 25) || i != *(__int64 **)(v6 + 16) )
              break;
            i = (__int64 *)i[1];
          }
          i = (__int64 *)i[1];
        }
        else
        {
          for ( i = (__int64 *)i[2]; !*(_BYTE *)(*i + 25); i = (__int64 *)*i )
            ;
        }
      }
    }
  }
  catch ( ... )
  {
    for ( j = a3; j != v9; j += 16 )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(j + 4);
      std::wstring::_Tidy(j, 1, 0LL);
    }
    throw;
  }
  return v3;
}
