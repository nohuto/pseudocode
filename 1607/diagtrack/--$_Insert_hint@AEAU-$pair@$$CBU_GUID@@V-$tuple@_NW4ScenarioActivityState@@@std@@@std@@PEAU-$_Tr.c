/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@@Z @ 0x1800B6C8C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B7768 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@1@1@Z @ 0x1800B66B0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAU-$_Tree.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800C6A80 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 */

// Hidden C++ exception states: #try_helpers=1
char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_hint<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        __int64 *a1,
        char **a2,
        __int64 a3,
        void *Buf1,
        char *a5)
{
  __int64 v10; // rsi
  char **v11; // rbx
  char *v12; // rax
  char *v13; // rdi
  __int64 j; // rax
  __int64 i; // rcx
  char **v16; // rdi
  int v17; // [rsp+20h] [rbp-58h]
  char **v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = 0LL;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
      a1,
      a2,
      1,
      (char **)*a1,
      v17,
      a5);
    return a2;
  }
  v10 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v17,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  if ( a3 == v10 )
  {
    v11 = *(char ***)(v10 + 16);
    if ( memcmp_0((char *)v11 + 28, Buf1, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        0,
        v11,
        v17,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) >= 0 )
    goto LABEL_30;
  v12 = (char *)a3;
  v18 = (char **)a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v13 = *(char **)(a3 + 16);
  }
  else
  {
    v13 = *(char **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v12 == *(char **)i; i = *(_QWORD *)(i + 8) )
      {
        v12 = (char *)i;
        v18 = (char **)i;
      }
      v13 = v12;
      if ( !v12[25] )
        v13 = (char *)i;
    }
    else
    {
      for ( j = *((_QWORD *)v13 + 2); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v13 = (char *)j;
    }
  }
  v18 = (char **)v13;
  if ( memcmp_0(v13 + 28, Buf1, 0x10uLL) >= 0 )
  {
LABEL_30:
    if ( memcmp_0((const void *)(a3 + 28), Buf1, 0x10uLL) >= 0
      || (v18 = (char **)a3,
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++((__int64 *)&v18),
          v16 = v18,
          v18 != (char **)v10)
      && memcmp_0(Buf1, (char *)v18 + 28, 0x10uLL) >= 0 )
    {
LABEL_35:
      *a2 = *(char **)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                        (int)a1,
                        a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        0,
        (char **)a3,
        v17,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        1,
        v16,
        v17,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        0,
        (char **)v13,
        v17,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v17,
        a5);
    return a2;
  }
}
