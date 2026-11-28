/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18011D878
 * Callers:
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@_K@Z @ 0x18011DE30 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1800D7498 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char *a5)
{
  __int64 v7; // rax
  __int64 v8; // r9
  char *v9; // rbx
  __int64 result; // rax
  char *v11; // rax
  __int64 i; // rax
  int v13; // [rsp+20h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = *(_QWORD *)(*a1 + 8);
    v8 = *a1;
    LOBYTE(a3) = 1;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      v8 = v7;
      if ( *a4 >= *(_QWORD *)(v7 + 32) )
      {
        LOBYTE(a3) = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        LOBYTE(a3) = 1;
        v7 = *(_QWORD *)v7;
      }
    }
    v9 = (char *)v8;
    if ( (_BYTE)a3 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                           a1,
                           &v14,
                           a3,
                           (char **)v8,
                           v13,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v9 = *(char **)(v8 + 16);
      }
      else
      {
        v11 = *(char **)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          for ( i = *(_QWORD *)(v8 + 8); !*(_BYTE *)(i + 25) && v9 == *(char **)i; i = *(_QWORD *)(i + 8) )
            v9 = (char *)i;
          if ( !v9[25] )
            v9 = (char *)i;
        }
        else
        {
          do
          {
            v9 = v11;
            v11 = (char *)*((_QWORD *)v11 + 2);
          }
          while ( !v11[25] );
        }
      }
    }
    if ( *((_QWORD *)v9 + 4) >= *a4 )
    {
      std::_Deallocate(a5, 1uLL, 0x30uLL);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                         a1,
                         &v14,
                         a3,
                         (char **)v8,
                         v13,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate(a5, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
