/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180161A90
 * Callers:
 *     std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___ @ 0x1801615E0 (std--_Find_if_unchecked_std--_Tree_unchecked_const_iterator_std--_Tree_val_std--_Tree_simple_typ.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161EF0 (-FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x18016250C (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@@Z @ 0x1801625AC (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801625AC.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 **v3; // rax
  __int64 *i; // rcx

  v2 = *a1;
  if ( !*(_BYTE *)(v2 + 25) )
  {
    v3 = *(__int64 ***)(v2 + 16);
    if ( *((_BYTE *)v3 + 25) )
    {
      while ( 1 )
      {
        v2 = *(_QWORD *)(v2 + 8);
        if ( *(_BYTE *)(v2 + 25) || *a1 != *(_QWORD *)(v2 + 16) )
          break;
        *a1 = v2;
      }
      *a1 = v2;
    }
    else
    {
      for ( i = *v3; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v3 = (__int64 **)i;
      *a1 = (__int64)v3;
    }
  }
  return a1;
}
