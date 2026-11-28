/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x180199AEC
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180199F80 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x180199988 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x180199E04 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        char *a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned int v8; // r10d
  char *v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // edx
  _QWORD *v13; // r9
  unsigned int *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r15
  unsigned int v17; // r9d
  char *v18; // rax
  char *v19; // r9
  __int64 k; // rax
  __int64 j; // rdx
  unsigned int v22; // edx
  unsigned int *v23; // rax
  char *v24; // rdi
  unsigned int v25; // edx
  unsigned int *v26; // rax
  char *v27; // r9
  char *v28; // rax
  __int64 i; // rax
  unsigned int v30; // ecx
  unsigned int *v31; // rax
  unsigned int v32; // edi
  int v33; // [rsp+20h] [rbp-48h]
  char v34; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0;
  if ( a1[1] )
  {
    v10 = (char *)*a1;
    v11 = a4;
    if ( a3 == *(char **)v10 )
    {
      while ( 1 )
      {
        v12 = *(unsigned int *)((char *)v11 + a3 - (char *)a4 + 32);
        if ( *v11 < v12 )
          break;
        if ( *v11 <= v12 )
        {
          ++v8;
          ++v11;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_57;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v33,
        a5);
      return a2;
    }
    else if ( a3 == v10 )
    {
      v13 = (_QWORD *)*((_QWORD *)v10 + 2);
      v14 = (unsigned int *)(v13 + 4);
      while ( *v14 >= *v11 )
      {
        if ( *v14 <= *v11 )
        {
          ++v8;
          ++v11;
          ++v14;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_57;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        0,
        v13,
        v33,
        a5);
      return a2;
    }
    else
    {
      v15 = 0;
      v16 = a3 - (char *)a4;
      while ( 1 )
      {
        v17 = *(unsigned int *)((char *)v11 + v16 + 32);
        if ( *v11 < v17 )
          break;
        if ( *v11 <= v17 )
        {
          ++v15;
          ++v11;
          if ( v15 < 4 )
            continue;
        }
LABEL_38:
        v25 = 0;
        v26 = a4;
        while ( *(unsigned int *)((char *)v26 + v16 + 32) >= *v26 )
        {
          if ( *(unsigned int *)((char *)v26 + v16 + 32) <= *v26 )
          {
            ++v25;
            ++v26;
            if ( v25 < 4 )
              continue;
          }
LABEL_57:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             (_DWORD)a1,
                             (unsigned int)&v34,
                             (_DWORD)a3,
                             (_DWORD)a4,
                             a5);
          return a2;
        }
        v27 = a3;
        if ( !a3[25] )
        {
          v28 = (char *)*((_QWORD *)a3 + 2);
          if ( v28[25] )
          {
            for ( i = *((_QWORD *)a3 + 1); !*(_BYTE *)(i + 25) && v27 == *(char **)(i + 16); i = *(_QWORD *)(i + 8) )
              v27 = (char *)i;
            v27 = (char *)i;
          }
          else
          {
            do
            {
              v27 = v28;
              v28 = *(char **)v28;
            }
            while ( !v28[25] );
          }
        }
        if ( v27 != v10 )
        {
          v30 = 0;
          v31 = a4;
          while ( 1 )
          {
            v32 = *(unsigned int *)((char *)v31 + v27 - (char *)a4 + 32);
            if ( *v31 < v32 )
              break;
            if ( *v31 <= v32 )
            {
              ++v30;
              ++v31;
              if ( v30 < 4 )
                continue;
            }
            goto LABEL_57;
          }
        }
        if ( *(_BYTE *)(*((_QWORD *)a3 + 2) + 25LL) )
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            a1,
            a2,
            0,
            a3,
            v33,
            a5);
        else
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            a1,
            a2,
            1,
            v27,
            v33,
            a5);
        return a2;
      }
      v18 = a3;
      if ( a3[25] )
      {
        v19 = (char *)*((_QWORD *)a3 + 2);
      }
      else
      {
        v19 = *(char **)a3;
        if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
        {
          for ( j = *((_QWORD *)a3 + 1); !*(_BYTE *)(j + 25) && v18 == *(char **)j; j = *(_QWORD *)(j + 8) )
            v18 = (char *)j;
          v19 = v18;
          if ( !v18[25] )
            v19 = (char *)j;
        }
        else
        {
          for ( k = *((_QWORD *)v19 + 2); !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 16) )
            v19 = (char *)k;
        }
      }
      v22 = 0;
      v23 = a4;
      v24 = (char *)(v19 - (char *)a4);
      while ( *(unsigned int *)((char *)v23 + (_QWORD)v24 + 32) >= *v23 )
      {
        if ( *(unsigned int *)((char *)v23 + (_QWORD)v24 + 32) <= *v23 )
        {
          ++v22;
          ++v23;
          if ( v22 < 4 )
            continue;
        }
        goto LABEL_38;
      }
      if ( *(_BYTE *)(*((_QWORD *)v19 + 2) + 25LL) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v19,
          v33,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v33,
          a5);
      return a2;
    }
  }
  else
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v33,
      a5);
    return a2;
  }
}
