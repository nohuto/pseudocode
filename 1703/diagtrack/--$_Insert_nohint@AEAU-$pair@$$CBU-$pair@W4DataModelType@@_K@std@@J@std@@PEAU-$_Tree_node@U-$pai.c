/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x180111020
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x18011087C (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$emplace@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x180111674 (--$emplace@AEAU-$pair@W4DataModelType@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@1@1@Z @ 0x180110444 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@std@@PEAU-$_Tree_node@U-$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5)
{
  char v7; // r10
  __int64 v8; // r9
  unsigned __int8 v9; // al
  __int64 v10; // rdx
  char *v11; // rbx
  __int64 result; // rax
  char *v13; // rax
  __int64 i; // rax
  int v15; // [rsp+20h] [rbp-28h]
  char *v16; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v10 = *(_QWORD *)(*a1 + 8);
    v8 = *a1;
LABEL_2:
    v7 = 1;
    while ( !*(_BYTE *)(v10 + 25) )
    {
      v8 = v10;
      v9 = *(_BYTE *)(v10 + 32);
      if ( *(_BYTE *)a4 < v9 || v9 >= *(_BYTE *)a4 && *(_QWORD *)(a4 + 8) < *(_QWORD *)(v10 + 40) )
      {
        v10 = *(_QWORD *)v10;
        goto LABEL_2;
      }
      v7 = 0;
      v10 = *(_QWORD *)(v10 + 16);
    }
    v11 = (char *)v8;
    if ( v7 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
                           a1,
                           &v16,
                           1,
                           (char **)v8,
                           v15,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v11 = *(char **)(v8 + 16);
      }
      else
      {
        v13 = *(char **)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          for ( i = *(_QWORD *)(v8 + 8); !*(_BYTE *)(i + 25) && v11 == *(char **)i; i = *(_QWORD *)(i + 8) )
            v11 = (char *)i;
          if ( !v11[25] )
            v11 = (char *)i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = (char *)*((_QWORD *)v13 + 2);
          }
          while ( !v13[25] );
        }
      }
    }
    if ( (unsigned __int8)v11[32] < *(_BYTE *)a4
      || *(_BYTE *)a4 >= (unsigned __int8)v11[32] && *((_QWORD *)v11 + 5) < *(_QWORD *)(a4 + 8) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
                         a1,
                         &v16,
                         v7,
                         (char **)v8,
                         v15,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
      std::_Deallocate(a5, 1uLL, 0x38uLL);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(a5, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
