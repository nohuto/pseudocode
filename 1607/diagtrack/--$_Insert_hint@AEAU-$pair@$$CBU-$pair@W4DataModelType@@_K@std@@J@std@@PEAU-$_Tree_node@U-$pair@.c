/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800BF2E0
 * Callers:
 *     ??A?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x1800C0220 (--A-$map@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@1@1@Z @ 0x1800BED94 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@std@@PEAU-$_Tree_node@U-$.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800BF960 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pai.c)
 */

// Hidden C++ exception states: #try_helpers=1
char **__fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_hint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 *a1,
        char **a2,
        __int64 *a3,
        __int64 a4,
        char *a5)
{
  __int64 **v9; // rcx
  unsigned __int8 v10; // al
  __int64 *v11; // r9
  unsigned __int8 v12; // al
  char *v13; // rax
  char *v14; // r9
  __int64 j; // rax
  __int64 i; // rdx
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  __int64 *v19; // r9
  __int64 *v20; // rax
  __int64 *k; // rax
  unsigned __int8 v22; // al
  int v23; // [rsp+20h] [rbp-38h]
  int v24; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
      a1,
      a2,
      1,
      (char **)*a1,
      v23,
      a5);
    return a2;
  }
  v9 = (__int64 **)*a1;
  if ( a3 == *v9 )
  {
    v10 = *((_BYTE *)a3 + 32);
    if ( *(_BYTE *)a4 < v10 || v10 >= *(_BYTE *)a4 && *(_QWORD *)(a4 + 8) < (unsigned __int64)a3[5] )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v23,
        a5);
      return a2;
    }
    goto LABEL_48;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v11 = v9[2];
    if ( *((_BYTE *)v11 + 32) < *(_BYTE *)a4
      || *(_BYTE *)a4 >= *((_BYTE *)v11 + 32) && (unsigned __int64)v11[5] < *(_QWORD *)(a4 + 8) )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        0,
        (char **)v11,
        v23,
        a5);
      return a2;
    }
    goto LABEL_48;
  }
  v12 = *((_BYTE *)a3 + 32);
  if ( *(_BYTE *)a4 >= v12 && (v12 < *(_BYTE *)a4 || *(_QWORD *)(a4 + 8) >= (unsigned __int64)a3[5]) )
    goto LABEL_32;
  v13 = (char *)a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v14 = (char *)a3[2];
  }
  else
  {
    v14 = (char *)*a3;
    if ( *(_BYTE *)(*a3 + 25) )
    {
      for ( i = a3[1]; !*(_BYTE *)(i + 25) && v13 == *(char **)i; i = *(_QWORD *)(i + 8) )
        v13 = (char *)i;
      v14 = v13;
      if ( !v13[25] )
        v14 = (char *)i;
    }
    else
    {
      for ( j = *((_QWORD *)v14 + 2); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v14 = (char *)j;
    }
  }
  v17 = v14[32];
  if ( v17 < *(_BYTE *)a4 || *(_BYTE *)a4 >= v17 && *((_QWORD *)v14 + 5) < *(_QWORD *)(a4 + 8) )
  {
    if ( *(_BYTE *)(*((_QWORD *)v14 + 2) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        0,
        (char **)v14,
        v23,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v23,
        a5);
    return a2;
  }
  else
  {
LABEL_32:
    v18 = *((_BYTE *)a3 + 32);
    if ( v18 >= *(_BYTE *)a4 && (*(_BYTE *)a4 < v18 || (unsigned __int64)a3[5] >= *(_QWORD *)(a4 + 8)) )
      goto LABEL_48;
    v19 = a3;
    if ( !*((_BYTE *)a3 + 25) )
    {
      v20 = (__int64 *)a3[2];
      if ( *((_BYTE *)v20 + 25) )
      {
        for ( k = (__int64 *)a3[1]; !*((_BYTE *)k + 25) && v19 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v19 = k;
        v19 = k;
      }
      else
      {
        do
        {
          v19 = v20;
          v20 = (__int64 *)*v20;
        }
        while ( !*((_BYTE *)v20 + 25) );
      }
    }
    if ( v19 != (__int64 *)v9 )
    {
      v22 = *((_BYTE *)v19 + 32);
      if ( *(_BYTE *)a4 >= v22 && (v22 < *(_BYTE *)a4 || *(_QWORD *)(a4 + 8) >= (unsigned __int64)v19[5]) )
      {
LABEL_48:
        *a2 = *(char **)std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
                          (int)a1,
                          (int)&v24,
                          (int)a3,
                          a4,
                          a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25) )
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        0,
        (char **)a3,
        v23,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a1,
        a2,
        1,
        (char **)v19,
        v23,
        a5);
    return a2;
  }
}
