/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180008AC0
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800050B0 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180005280 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180005470 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@Polymorphic@bond@@SA?AUMetadata@3@XZ @ 0x180005B80 (-GetMetadata@Schema@Polymorphic@bond@@SA-AUMetadata@3@XZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180008940 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@@Z @ 0x18026EDDC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_18026EDDC.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
        __int64 **a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rax
  __int64 *v6; // rdi
  __int64 *v9; // rbx
  __int64 *i; // rdi
  __int64 *v11; // rax
  __int64 *v13; // r8
  __int64 **v14; // rax
  __int64 *k; // rax
  __int64 *j; // rax
  char v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  v6 = a3;
  if ( a3 == (__int64 *)**a1 && a4 == v4 )
  {
    v9 = (__int64 *)v4[1];
    for ( i = v9; !*((_BYTE *)i + 25); v9 = i )
    {
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
        (__int64)a1,
        (__int64 *)i[2]);
      i = (__int64 *)*i;
      if ( (unsigned __int64)v9[11] >= 0x10 )
        operator delete((void *)v9[8]);
      v9[11] = 15LL;
      v9[10] = 0LL;
      *((_BYTE *)v9 + 64) = 0;
      if ( (unsigned __int64)v9[7] >= 0x10 )
        operator delete((void *)v9[4]);
      v9[7] = 15LL;
      v9[6] = 0LL;
      *((_BYTE *)v9 + 32) = 0;
      operator delete(v9);
    }
    (*a1)[1] = (__int64)*a1;
    **a1 = (__int64)*a1;
    (*a1)[2] = (__int64)*a1;
    v11 = *a1;
    a1[1] = 0LL;
    *a2 = (__int64 *)*v11;
  }
  else
  {
    while ( v6 != a4 )
    {
      v13 = v6;
      if ( !*((_BYTE *)v6 + 25) )
      {
        v14 = (__int64 **)v6[2];
        if ( *((_BYTE *)v14 + 25) )
        {
          for ( j = (__int64 *)v6[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
          {
            if ( v6 != (__int64 *)j[2] )
              break;
            v6 = j;
          }
          v6 = j;
        }
        else
        {
          v6 = (__int64 *)v6[2];
          for ( k = *v14; !*((_BYTE *)k + 25); k = (__int64 *)*k )
            v6 = k;
        }
      }
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
        a1,
        &v17,
        v13);
    }
    *a2 = v6;
  }
  return a2;
}
