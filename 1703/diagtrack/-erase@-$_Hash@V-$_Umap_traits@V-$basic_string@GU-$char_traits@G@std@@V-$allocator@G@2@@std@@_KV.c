/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180071328
 * Callers:
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800134D4 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ??R?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x18001444C (--R-$_Uhash_compare@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$bas.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180036E14 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAXXZ @ 0x18007152C (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@Z @ 0x1800F1F14 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F1F14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
        _QWORD *a1,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // r11
  _QWORD *v7; // rbx
  __int64 v8; // r14
  _QWORD *v9; // r12
  _QWORD *v10; // r10
  __int64 v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *i; // rax
  bool v15; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // r8
  char v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = std::hash<std::wstring>::operator()((__int64)a1, a2) & a1[6];
  v6 = a1[3];
  v7 = *(_QWORD **)(v6 + 16 * v5);
  v8 = 2 * v5;
  v9 = v7;
  v10 = a1 + 1;
  v11 = 0LL;
  while ( 1 )
  {
    if ( v9 == (_QWORD *)*v10 )
      v12 = (_QWORD *)*v10;
    else
      v12 = **(_QWORD ***)(v6 + 8 * v8 + 8);
    if ( v7 == v12 )
      goto LABEL_5;
    if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()(
            v4,
            v7 + 2,
            a2) )
      break;
    v7 = (_QWORD *)*v7;
  }
  v13 = v7;
  while ( 1 )
  {
    v17 = v9 == (_QWORD *)*v10 ? (_QWORD *)*v10 : **(_QWORD ***)(v6 + 8 * v8 + 8);
    if ( v7 == v17
      || std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()(
           v4,
           a2,
           v7 + 2) )
    {
      break;
    }
    v7 = (_QWORD *)*v7;
  }
  if ( v13 == v7 )
  {
LABEL_5:
    v7 = (_QWORD *)*v10;
    v13 = (_QWORD *)*v10;
  }
  for ( i = v13; i != v7; i = (_QWORD *)*i )
    ++v11;
  if ( v13 == *(_QWORD **)*v10 && v7 == (_QWORD *)*v10 )
  {
    std::list<std::pair<std::wstring const,unsigned __int64>>::clear(v10);
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Init(
      a1,
      8LL,
      v15);
  }
  else
  {
    while ( v13 != v7 )
    {
      v18 = v13;
      v13 = (_QWORD *)*v13;
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
        a1,
        &v19,
        v18);
    }
  }
  return v11;
}
