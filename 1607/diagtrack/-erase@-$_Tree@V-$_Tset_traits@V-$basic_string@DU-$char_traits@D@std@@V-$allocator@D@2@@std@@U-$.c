/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x180092A84
 * Callers:
 *     ??1?$set@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@XZ @ 0x18008F498 (--1-$set@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$less@V-$basic_string@D.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FC74 (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@2@@Z @ 0x1800923B4 (-_Erase@-$_Tree@V-$_Tset_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@V32@@Z @ 0x180092B6C (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_180092B6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 ***__fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::erase(
        __int64 ****a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 ***v6; // rdx
  __int64 **v7; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 **v12; // [rsp+50h] [rbp+18h]
  __int64 **v13; // [rsp+58h] [rbp+20h]

  v13 = a4;
  v12 = a3;
  v6 = *a1;
  if ( a3 == **a1 && a4 == (__int64 **)v6 )
  {
    std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Erase(
      (__int64)a1,
      (char *)v6[1]);
    (*a1)[1] = (__int64 **)*a1;
    **a1 = (__int64 **)*a1;
    (*a1)[2] = (__int64 **)*a1;
    a1[1] = 0LL;
    *a2 = **a1;
  }
  else
  {
    while ( a3 != a4 )
    {
      v7 = a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v12 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v12 = (__int64 **)i;
      }
      std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::erase(
        a1,
        &v11,
        v7);
      a4 = v13;
      a3 = v12;
    }
    *a2 = a3;
  }
  return a2;
}
