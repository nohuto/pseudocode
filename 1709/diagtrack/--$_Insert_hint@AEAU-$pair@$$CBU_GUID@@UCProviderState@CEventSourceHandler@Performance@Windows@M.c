/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1801AD32C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801AD874 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x1801AD1C8 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1801AD6E4 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        char *a3,
        unsigned int *a4,
        __int64 a5)
{
  char **v9; // rcx
  unsigned int *v10; // rax
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  int v14; // r10d
  char *v15; // r11
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  signed __int64 v18; // r12
  unsigned int v19; // r10d
  int v20; // eax
  int v21; // r10d
  char *v22; // rax
  char *v23; // r9
  __int64 j; // rax
  char *i; // r11
  unsigned int v26; // r11d
  unsigned int *v27; // rax
  char *v28; // rsi
  int v29; // eax
  unsigned int v30; // r9d
  unsigned int *v31; // rax
  int v32; // eax
  char *v33; // r9
  char *v34; // rax
  __int64 k; // rax
  unsigned int v36; // ecx
  unsigned int *v37; // rax
  unsigned int v38; // esi
  int v39; // [rsp+20h] [rbp-58h]
  char v40; // [rsp+38h] [rbp-40h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v39,
      a5);
    return a2;
  }
  v9 = (char **)*a1;
  v10 = a4;
  v11 = 1;
  if ( a3 == *v9 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = *(unsigned int *)((char *)v10 + a3 - (char *)a4 + 32);
      if ( *v10 < v13 )
        break;
      if ( *v10 > v13 )
      {
        v14 = 1;
        goto LABEL_11;
      }
      ++v12;
      ++v10;
      if ( v12 >= 4 )
      {
        v14 = 0;
        goto LABEL_11;
      }
    }
    v14 = -1;
LABEL_11:
    if ( v14 < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v39,
        a5);
      return a2;
    }
    goto LABEL_85;
  }
  if ( a3 == (char *)v9 )
  {
    v15 = v9[2];
    v16 = 0;
    a3 = (char *)(v15 - (char *)a4);
    while ( *(unsigned int *)((char *)v10 + (_QWORD)a3 + 32) >= *v10 )
    {
      if ( *(unsigned int *)((char *)v10 + (_QWORD)a3 + 32) > *v10 )
        goto LABEL_20;
      ++v16;
      ++v10;
      if ( v16 >= 4 )
      {
        v11 = 0;
        goto LABEL_20;
      }
    }
    v11 = -1;
LABEL_20:
    if ( v11 < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        0,
        v15,
        v39,
        a5);
      return a2;
    }
    goto LABEL_85;
  }
  v17 = 0;
  v18 = a3 - (char *)a4;
  while ( 1 )
  {
    v19 = *(unsigned int *)((char *)v10 + v18 + 32);
    if ( *v10 < v19 )
      break;
    if ( *v10 > v19 )
    {
      v20 = 1;
      goto LABEL_28;
    }
    ++v17;
    ++v10;
    if ( v17 >= 4 )
    {
      v20 = 0;
LABEL_28:
      v21 = -1;
      goto LABEL_30;
    }
  }
  v21 = -1;
  v20 = -1;
LABEL_30:
  if ( v20 >= 0 )
    goto LABEL_56;
  v22 = a3;
  if ( a3[25] )
  {
    v23 = (char *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v23 = *(char **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      for ( i = (char *)*((_QWORD *)a3 + 1); !i[25] && v22 == *(char **)i; i = (char *)*((_QWORD *)i + 1) )
        v22 = i;
      v23 = v22;
      if ( !v22[25] )
        v23 = i;
    }
    else
    {
      for ( j = *((_QWORD *)v23 + 2); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v23 = (char *)j;
    }
  }
  v26 = 0;
  v27 = a4;
  v28 = (char *)(v23 - (char *)a4);
  while ( *(unsigned int *)((char *)v27 + (_QWORD)v28 + 32) >= *v27 )
  {
    if ( *(unsigned int *)((char *)v27 + (_QWORD)v28 + 32) > *v27 )
    {
      v29 = 1;
      goto LABEL_51;
    }
    ++v26;
    ++v27;
    if ( v26 >= 4 )
    {
      v29 = 0;
      goto LABEL_51;
    }
  }
  v29 = -1;
LABEL_51:
  if ( v29 >= 0 )
  {
LABEL_56:
    v30 = 0;
    v31 = a4;
    while ( *(unsigned int *)((char *)v31 + v18 + 32) >= *v31 )
    {
      if ( *(unsigned int *)((char *)v31 + v18 + 32) > *v31 )
      {
        v32 = 1;
        goto LABEL_63;
      }
      ++v30;
      ++v31;
      if ( v30 >= 4 )
      {
        v32 = 0;
        goto LABEL_63;
      }
    }
    v32 = -1;
LABEL_63:
    if ( v32 >= 0 )
      goto LABEL_85;
    v33 = a3;
    if ( !a3[25] )
    {
      v34 = (char *)*((_QWORD *)a3 + 2);
      if ( v34[25] )
      {
        for ( k = *((_QWORD *)a3 + 1); !*(_BYTE *)(k + 25) && v33 == *(char **)(k + 16); k = *(_QWORD *)(k + 8) )
          v33 = (char *)k;
        v33 = (char *)k;
      }
      else
      {
        do
        {
          v33 = v34;
          v34 = *(char **)v34;
        }
        while ( !v34[25] );
      }
    }
    if ( v33 != (char *)v9 )
    {
      v36 = 0;
      v37 = a4;
      while ( 1 )
      {
        v38 = *(unsigned int *)((char *)v37 + v33 - (char *)a4 + 32);
        if ( *v37 < v38 )
          break;
        if ( *v37 > v38 )
        {
          v21 = 1;
          break;
        }
        ++v36;
        ++v37;
        if ( v36 >= 4 )
        {
          v21 = 0;
          break;
        }
      }
      if ( v21 >= 0 )
      {
LABEL_85:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                           (_DWORD)a1,
                           (unsigned int)&v40,
                           (_DWORD)a3,
                           (_DWORD)a4,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*((_QWORD *)a3 + 2) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        0,
        a3,
        v39,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        v33,
        v39,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(*((_QWORD *)v23 + 2) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        0,
        v23,
        v39,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v39,
        a5);
    return a2;
  }
}
