/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x180143020
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180143520 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x180142EB4 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x180143348 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned int v8; // r10d
  _QWORD *v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // edx
  _QWORD *v13; // r9
  unsigned int *v14; // rax
  unsigned int v15; // ecx
  char *v16; // r14
  unsigned int v17; // edx
  unsigned int *v18; // rax
  unsigned int v19; // edi
  __int64 v20; // rax
  _QWORD *v21; // r9
  __int64 k; // rax
  __int64 j; // rdx
  unsigned int *v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // edi
  unsigned int v27; // eax
  signed __int64 v28; // r9
  unsigned int v29; // edx
  _QWORD *v30; // r9
  __int64 *v31; // rax
  __int64 i; // rax
  unsigned int v33; // ecx
  unsigned int *v34; // rax
  unsigned int v35; // edi
  int v36; // [rsp+20h] [rbp-48h]
  char v37; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0;
  if ( a1[1] )
  {
    v10 = (_QWORD *)*a1;
    if ( a3 == *v10 )
    {
      v11 = a4;
      while ( 1 )
      {
        v12 = *(unsigned int *)((char *)v11 + a3 + 32 - (_QWORD)a4);
        if ( *v11 < v12 )
          break;
        if ( *v11 <= v12 )
        {
          ++v8;
          ++v11;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_58;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v36,
        a5);
      return a2;
    }
    else if ( (_QWORD *)a3 == v10 )
    {
      v13 = (_QWORD *)v10[2];
      v14 = (unsigned int *)(v13 + 4);
      while ( 1 )
      {
        v15 = *(unsigned int *)((char *)v14 + (char *)a4 - (char *)(v13 + 4));
        if ( *v14 < v15 )
          break;
        if ( *v14 <= v15 )
        {
          ++v8;
          ++v14;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_58;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        0,
        v13,
        v36,
        a5);
      return a2;
    }
    else
    {
      v16 = (char *)(a3 + 32);
      v17 = 0;
      v18 = a4;
      while ( 1 )
      {
        v19 = *(unsigned int *)((char *)v18 + a3 + 32 - (_QWORD)a4);
        if ( *v18 < v19 )
          break;
        if ( *v18 <= v19 )
        {
          ++v17;
          ++v18;
          if ( v17 < 4 )
            continue;
        }
LABEL_39:
        v27 = 0;
        v28 = (char *)a4 - v16;
        while ( 1 )
        {
          v29 = *(_DWORD *)&v16[v28];
          if ( *(_DWORD *)v16 < v29 )
            break;
          if ( *(_DWORD *)v16 <= v29 )
          {
            ++v27;
            v16 += 4;
            if ( v27 < 4 )
              continue;
          }
LABEL_58:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             (_DWORD)a1,
                             (unsigned int)&v37,
                             a3,
                             (_DWORD)a4,
                             a5);
          return a2;
        }
        v30 = (_QWORD *)a3;
        if ( !*(_BYTE *)(a3 + 25) )
        {
          v31 = *(__int64 **)(a3 + 16);
          if ( *((_BYTE *)v31 + 25) )
          {
            for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v30 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
              v30 = (_QWORD *)i;
            v30 = (_QWORD *)i;
          }
          else
          {
            do
            {
              v30 = v31;
              v31 = (__int64 *)*v31;
            }
            while ( !*((_BYTE *)v31 + 25) );
          }
        }
        if ( v30 != v10 )
        {
          v33 = 0;
          v34 = a4;
          while ( 1 )
          {
            v35 = *(unsigned int *)((char *)v34 + (char *)(v30 + 4) - (char *)a4);
            if ( *v34 < v35 )
              break;
            if ( *v34 <= v35 )
            {
              ++v33;
              ++v34;
              if ( v33 < 4 )
                continue;
            }
            goto LABEL_58;
          }
        }
        if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            a1,
            a2,
            0,
            (_QWORD *)a3,
            v36,
            a5);
        else
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            a1,
            a2,
            1,
            v30,
            v36,
            a5);
        return a2;
      }
      v20 = a3;
      if ( *(_BYTE *)(a3 + 25) )
      {
        v21 = *(_QWORD **)(a3 + 16);
      }
      else
      {
        v21 = *(_QWORD **)a3;
        if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
        {
          for ( j = *(_QWORD *)(a3 + 8); !*(_BYTE *)(j + 25) && v20 == *(_QWORD *)j; j = *(_QWORD *)(j + 8) )
            v20 = j;
          v21 = (_QWORD *)v20;
          if ( !*(_BYTE *)(v20 + 25) )
            v21 = (_QWORD *)j;
        }
        else
        {
          for ( k = v21[2]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 16) )
            v21 = (_QWORD *)k;
        }
      }
      v24 = (unsigned int *)(v21 + 4);
      v25 = 0;
      while ( 1 )
      {
        v26 = *(unsigned int *)((char *)v24 + (char *)a4 - (char *)(v21 + 4));
        if ( *v24 < v26 )
          break;
        if ( *v24 <= v26 )
        {
          ++v25;
          ++v24;
          if ( v25 < 4 )
            continue;
        }
        goto LABEL_39;
      }
      if ( *(_BYTE *)(v21[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v21,
          v36,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v36,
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
      v36,
      a5);
    return a2;
  }
}
