/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800D3230
 * Callers:
 *     ??A?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x180081BF0 (--A-$map@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x180063CDC (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pai.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@1@Z @ 0x180063E60 (--$_Insert_at@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@$$.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_hint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v9; // rcx
  unsigned __int8 v10; // al
  _QWORD *v11; // r9
  __int64 v12; // r9
  unsigned __int8 v13; // al
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  __int64 j; // rax
  __int64 i; // rdx
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  _QWORD *v20; // r9
  __int64 *v21; // rax
  __int64 k; // rax
  unsigned __int8 v23; // al
  _QWORD *v24; // r9
  __int64 v25; // [rsp+20h] [rbp-38h]
  char v26[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
      a1,
      a2,
      (__int64)a3,
      (_QWORD *)*a1,
      v25,
      a5);
    return a2;
  }
  v9 = (_QWORD *)*a1;
  if ( a3 == (_QWORD *)*v9 )
  {
    v10 = *((_BYTE *)a3 + 32);
    if ( *(_BYTE *)a4 < v10 || v10 >= *(_BYTE *)a4 && *(_QWORD *)(a4 + 8) < a3[5] )
    {
      v11 = a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v11,
        v25,
        a5);
      return a2;
    }
    goto LABEL_48;
  }
  if ( a3 == v9 )
  {
    v12 = v9[2];
    if ( *(_BYTE *)(v12 + 32) < *(_BYTE *)a4
      || *(_BYTE *)a4 >= *(_BYTE *)(v12 + 32) && *(_QWORD *)(v12 + 40) < *(_QWORD *)(a4 + 8) )
    {
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        0LL,
        (_QWORD *)v12,
        v25,
        a5);
      return a2;
    }
    goto LABEL_48;
  }
  v13 = *((_BYTE *)a3 + 32);
  if ( *(_BYTE *)a4 >= v13 && (v13 < *(_BYTE *)a4 || *(_QWORD *)(a4 + 8) >= a3[5]) )
    goto LABEL_32;
  v14 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v15 = (_QWORD *)a3[2];
  }
  else
  {
    v15 = (_QWORD *)*a3;
    if ( *(_BYTE *)(*a3 + 25LL) )
    {
      for ( i = a3[1]; !*(_BYTE *)(i + 25) && v14 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
        v14 = (_QWORD *)i;
      v15 = v14;
      if ( !*((_BYTE *)v14 + 25) )
        v15 = (_QWORD *)i;
    }
    else
    {
      for ( j = v15[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v15 = (_QWORD *)j;
    }
  }
  v18 = *((_BYTE *)v15 + 32);
  if ( v18 < *(_BYTE *)a4 || *(_BYTE *)a4 >= v18 && v15[5] < *(_QWORD *)(a4 + 8) )
  {
    if ( *(_BYTE *)(v15[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        0LL,
        v15,
        v25,
        a5);
    }
    else
    {
      v24 = a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v24,
        v25,
        a5);
    }
    return a2;
  }
  else
  {
LABEL_32:
    v19 = *((_BYTE *)a3 + 32);
    if ( v19 >= *(_BYTE *)a4 && (*(_BYTE *)a4 < v19 || a3[5] >= *(_QWORD *)(a4 + 8)) )
      goto LABEL_48;
    v20 = a3;
    if ( !*((_BYTE *)a3 + 25) )
    {
      v21 = (__int64 *)a3[2];
      if ( *((_BYTE *)v21 + 25) )
      {
        for ( k = a3[1]; !*(_BYTE *)(k + 25) && v20 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v20 = (_QWORD *)k;
        v20 = (_QWORD *)k;
      }
      else
      {
        do
        {
          v20 = v21;
          v21 = (__int64 *)*v21;
        }
        while ( !*((_BYTE *)v21 + 25) );
      }
    }
    if ( v20 != v9 )
    {
      v23 = *((_BYTE *)v20 + 32);
      if ( *(_BYTE *)a4 >= v23 && (v23 < *(_BYTE *)a4 || *(_QWORD *)(a4 + 8) >= v20[5]) )
      {
LABEL_48:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
                           (__int64 ***)a1,
                           (__int64)v26,
                           (__int64)a3,
                           a4,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        0LL,
        a3,
        v25,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v20,
        v25,
        a5);
    }
    return a2;
  }
}
