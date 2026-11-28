/*
 * XREFs of ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180006770
 * Callers:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180006240 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180008B30 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1802CF090 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x1800063C0 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$cha.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180006480 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ??$destroy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18004EB4C (--$destroy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  char *v4; // rdi
  char *i; // r14
  __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 **v8; // rcx
  __int64 *j; // rdx
  __int64 v11; // rax
  __int64 k; // rdx
  __int64 v13; // rcx
  unsigned __int8 v14; // [rsp+30h] [rbp+8h]

  if ( a1 == a2 )
    return a1;
  v4 = *(char **)(*a1 + 8);
  for ( i = v4; !i[25]; v4 = i )
  {
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
      (__int64)a1,
      *((__int64 **)i + 2));
    i = *(char **)i;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>::destroy<std::pair<std::string const,std::string>>(
      v13,
      v4 + 32);
    operator delete(v4);
  }
  *(_QWORD *)(*a1 + 8) = *a1;
  *(_QWORD *)*a1 = *a1;
  *(_QWORD *)(*a1 + 16) = *a1;
  v6 = *a1;
  a1[1] = 0LL;
  *(_QWORD *)(v6 + 8) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                          a1,
                          *(_QWORD *)(*a2 + 8),
                          v6,
                          v14);
  a1[1] = a2[1];
  v7 = (_QWORD *)*a1;
  v8 = *(__int64 ***)(*a1 + 8);
  if ( *((_BYTE *)v8 + 25) )
  {
    *v7 = v7;
    *(_QWORD *)(*a1 + 16) = *a1;
    return a1;
  }
  for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
    v8 = (__int64 **)j;
  *v7 = v8;
  v11 = *(_QWORD *)(*a1 + 8);
  for ( k = *(_QWORD *)(v11 + 16); !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 16) )
    v11 = k;
  *(_QWORD *)(*a1 + 16) = v11;
  return a1;
}
