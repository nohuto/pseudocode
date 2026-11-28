/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800286F0
 * Callers:
 *     ??A?$map@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBU_GUID@@@Z @ 0x1800285C4 (--A-$map@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V-$allocator@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x1800288CC (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800C2884 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_hint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        const void *a4,
        __int64 a5)
{
  __int64 *v6; // rbx
  __int64 *v9; // rsi
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 *i; // rcx
  int v13; // r8d
  __int64 *j; // rax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 *v18; // rdi
  __int64 *v19; // rax
  __int64 k; // rax
  char v21[24]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a3;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      (_DWORD)a3,
      (unsigned int)*a1);
    return a2;
  }
  v9 = *a1;
  if ( a3 == (__int64 *)**a1 )
  {
    if ( memcmp_0(a4, a3 + 4, 0x10uLL) < 0 )
    {
      LOBYTE(v17) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        v17,
        (_DWORD)v6);
      return a2;
    }
    goto LABEL_43;
  }
  if ( a3 == v9 )
  {
    v16 = v9[2];
    if ( memcmp_0((const void *)(v16 + 32), a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        0,
        v16);
      return a2;
    }
    goto LABEL_43;
  }
  if ( memcmp_0(a4, a3 + 4, 0x10uLL) < 0 )
  {
    v10 = v6;
    if ( *((_BYTE *)v6 + 25) )
    {
      v11 = (__int64 *)v6[2];
    }
    else
    {
      v11 = (__int64 *)*v6;
      if ( *(_BYTE *)(*v6 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)*i; i = (__int64 *)i[1] )
          v10 = i;
        v11 = v10;
        if ( !*((_BYTE *)v10 + 25) )
          v11 = i;
      }
      else
      {
        for ( j = (__int64 *)v11[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
          v11 = j;
      }
    }
    if ( memcmp_0(v11 + 4, a4, 0x10uLL) < 0 )
    {
      if ( *(_BYTE *)(v11[2] + 25) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
          (_DWORD)a1,
          (_DWORD)a2,
          0,
          (_DWORD)v11);
      }
      else
      {
        LOBYTE(v13) = 1;
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
          (_DWORD)a1,
          (_DWORD)a2,
          v13,
          (_DWORD)v6);
      }
      return a2;
    }
  }
  if ( memcmp_0(v6 + 4, a4, 0x10uLL) >= 0 )
    goto LABEL_43;
  v18 = v6;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v19 = (__int64 *)v6[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( k = v6[1]; !*(_BYTE *)(k + 25) && v18 == *(__int64 **)(k + 16); k = *(_QWORD *)(k + 8) )
        v18 = (__int64 *)k;
      v18 = (__int64 *)k;
    }
    else
    {
      do
      {
        v18 = v19;
        v19 = (__int64 *)*v19;
      }
      while ( !*((_BYTE *)v19 + 25) );
    }
  }
  if ( v18 != v9 && memcmp_0(a4, v18 + 4, 0x10uLL) >= 0 )
  {
LABEL_43:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
                       a1,
                       v21,
                       v17,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(v6[2] + 25) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      0,
      (_DWORD)v6);
  }
  else
  {
    LOBYTE(v17) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      v17,
      (_DWORD)v18);
  }
  return a2;
}
