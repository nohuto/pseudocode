/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180066E58
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800668F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@K@1@1@Z @ 0x180066B98 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2@@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180066CE8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        void *Buf1,
        void *a5)
{
  __int64 v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rdi
  __int64 i; // rcx
  __int64 j; // rax
  __int64 v15; // r8
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  __int64 *v18; // rax
  __int64 k; // rax
  int v20; // [rsp+20h] [rbp-58h]
  _BYTE v21[24]; // [rsp+38h] [rbp-40h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v20,
      a5);
    return a2;
  }
  v9 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v20,
        a5);
      return a2;
    }
    goto LABEL_43;
  }
  if ( a3 == v9 )
  {
    v16 = *(_QWORD **)(v9 + 16);
    if ( memcmp_0((char *)v16 + 28, Buf1, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        a1,
        a2,
        0,
        v16,
        v20,
        a5);
      return a2;
    }
    goto LABEL_43;
  }
  if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) < 0 )
  {
    v10 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v11 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v11 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v10 = i;
        v11 = (_QWORD *)v10;
        if ( !*(_BYTE *)(v10 + 25) )
          v11 = (_QWORD *)i;
      }
      else
      {
        for ( j = v11[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v11 = (_QWORD *)j;
      }
    }
    if ( memcmp_0((char *)v11 + 28, Buf1, 0x10uLL) < 0 )
    {
      if ( *(_BYTE *)(v11[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          a1,
          a2,
          0,
          v11,
          v20,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v20,
          a5);
      return a2;
    }
  }
  if ( memcmp_0((const void *)(a3 + 28), Buf1, 0x10uLL) >= 0 )
    goto LABEL_43;
  v17 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v18 = *(__int64 **)(a3 + 16);
    if ( *((_BYTE *)v18 + 25) )
    {
      for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v17 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
        v17 = (_QWORD *)k;
      v17 = (_QWORD *)k;
    }
    else
    {
      do
      {
        v17 = v18;
        v18 = (__int64 *)*v18;
      }
      while ( !*((_BYTE *)v18 + 25) );
    }
  }
  if ( v17 != (_QWORD *)v9 && memcmp_0(Buf1, (char *)v17 + 28, 0x10uLL) >= 0 )
  {
LABEL_43:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                       a1,
                       (__int64)v21,
                       v15,
                       Buf1,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
      a1,
      a2,
      0,
      (_QWORD *)a3,
      v20,
      a5);
  else
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
      a1,
      a2,
      1,
      v17,
      v20,
      a5);
  return a2;
}
