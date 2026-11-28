/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1800838B0
 * Callers:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180083500 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180084E80 (--1Metadata@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180083810 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@@Z @ 0x1805A9740 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_1805A9740.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
        __int64 ***a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 **v4; // rdi
  __int64 *v7; // rdi
  __int64 *i; // r14
  __int64 ***v9; // rax
  __int64 **v11; // rax
  __int64 *j; // rcx
  __int64 *v13; // rdx
  char v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 **v15; // [rsp+60h] [rbp+18h]
  __int64 **v16; // [rsp+68h] [rbp+20h]

  v16 = a4;
  v15 = a3;
  v4 = *a1;
  if ( a3 == (__int64 **)**a1 && a4 == v4 )
  {
    v7 = v4[1];
    for ( i = v7; !*((_BYTE *)i + 25); v7 = i )
    {
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
        (__int64)a1,
        (__int64 *)i[2]);
      i = (__int64 *)*i;
      if ( (unsigned __int64)v7[11] >= 0x10 )
        operator delete((void *)v7[8]);
      v7[11] = 15LL;
      v7[10] = 0LL;
      *((_BYTE *)v7 + 64) = 0;
      if ( (unsigned __int64)v7[7] >= 0x10 )
        operator delete((void *)v7[4]);
      v7[7] = 15LL;
      v7[6] = 0LL;
      *((_BYTE *)v7 + 32) = 0;
      operator delete(v7);
    }
    (*a1)[1] = (__int64 *)*a1;
    **a1 = (__int64 *)*a1;
    (*a1)[2] = (__int64 *)*a1;
    v9 = (__int64 ***)*a1;
    a1[1] = 0LL;
    *a2 = *v9;
  }
  else
  {
    while ( a3 != a4 )
    {
      v11 = a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        j = a3[2];
        if ( *((_BYTE *)j + 25) )
        {
          for ( j = a3[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
          {
            if ( a3 != (__int64 **)j[2] )
              break;
            v15 = (__int64 **)j;
            a3 = (__int64 **)j;
          }
        }
        else
        {
          v13 = (__int64 *)*j;
          if ( !*(_BYTE *)(*j + 25) )
          {
            do
            {
              j = v13;
              v13 = (__int64 *)*v13;
            }
            while ( !*((_BYTE *)v13 + 25) );
          }
        }
        v15 = (__int64 **)j;
      }
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
        a1,
        &v14,
        v11);
      a4 = v16;
      a3 = v15;
    }
    *a2 = a3;
  }
  return a2;
}
