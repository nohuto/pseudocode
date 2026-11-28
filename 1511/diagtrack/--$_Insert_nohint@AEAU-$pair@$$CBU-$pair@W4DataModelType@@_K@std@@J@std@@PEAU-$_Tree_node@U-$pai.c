/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x180063CDC
 * Callers:
 *     ??$emplace@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x180063C88 (--$emplace@AEAU-$pair@W4DataModelType@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800D3230 (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@1@Z @ 0x180063E60 (--$_Insert_at@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@$$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  __int64 **v7; // r8
  char v8; // r10
  __int64 *v9; // rbx
  __int64 result; // rax
  __int64 *v11; // r9
  unsigned __int8 v12; // al
  __int64 *v13; // rdx
  __int64 *v14; // rax
  __int64 *i; // rax
  char v16; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = *a1;
    v13 = (*a1)[1];
    v11 = (__int64 *)*a1;
LABEL_2:
    v8 = 1;
    while ( !*((_BYTE *)v13 + 25) )
    {
      v11 = v13;
      v12 = *((_BYTE *)v13 + 32);
      if ( *(_BYTE *)a4 < v12 || v12 >= *(_BYTE *)a4 && *(_QWORD *)(a4 + 8) < (unsigned __int64)v13[5] )
      {
        v13 = (__int64 *)*v13;
        goto LABEL_2;
      }
      v8 = 0;
      v13 = (__int64 *)v13[2];
    }
    v9 = v11;
    if ( v8 )
    {
      if ( v11 == *v7 )
      {
        LOBYTE(v7) = 1;
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
                                     (_DWORD)a1,
                                     (unsigned int)&v16,
                                     (_DWORD)v7,
                                     (_DWORD)v11);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v11 + 25) )
      {
        v9 = (__int64 *)v11[2];
      }
      else
      {
        v14 = (__int64 *)*v11;
        if ( *(_BYTE *)(*v11 + 25) )
        {
          for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)*i; i = (__int64 *)i[1] )
            v9 = i;
          if ( !*((_BYTE *)v9 + 25) )
            v9 = i;
        }
        else
        {
          do
          {
            v9 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    if ( *((_BYTE *)v9 + 32) >= *(_BYTE *)a4
      && (*(_BYTE *)a4 < *((_BYTE *)v9 + 32) || (unsigned __int64)v9[5] >= *(_QWORD *)(a4 + 8)) )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
    else
    {
      LOBYTE(v7) = v8;
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
                                   (_DWORD)a1,
                                   (unsigned int)&v16,
                                   (_DWORD)v7,
                                   (_DWORD)v11);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
