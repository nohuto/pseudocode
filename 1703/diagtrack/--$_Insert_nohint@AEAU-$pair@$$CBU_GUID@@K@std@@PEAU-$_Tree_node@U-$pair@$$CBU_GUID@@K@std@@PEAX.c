/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180066CE8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800669C4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x180066B58 (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180066E58 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@K@1@1@Z @ 0x180066B98 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2@@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        void *a5)
{
  _QWORD *v8; // r14
  __int64 v9; // rsi
  char v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 result; // rax
  __int64 v14; // rax
  __int64 i; // rax
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v11 = *(_QWORD *)(*a1 + 8);
    v9 = *a1;
    v10 = 1;
    while ( !*(_BYTE *)(v11 + 25) )
    {
      v9 = v11;
      if ( memcmp_0(a4, (const void *)(v11 + 28), 0x10uLL) < 0 )
      {
        v10 = 1;
        v11 = *(_QWORD *)v11;
      }
      else
      {
        v10 = 0;
        v11 = *(_QWORD *)(v11 + 16);
      }
    }
    v12 = v9;
    if ( v10 )
    {
      if ( v9 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                           a1,
                           &v17,
                           1,
                           (_QWORD *)v9,
                           v16,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v12 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v14 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v12 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v12 = i;
          if ( !*(_BYTE *)(v12 + 25) )
            v12 = i;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = *(_QWORD *)(v14 + 16);
          }
          while ( !*(_BYTE *)(v14 + 25) );
        }
      }
    }
    if ( memcmp_0((const void *)(v12 + 28), a4, 0x10uLL) >= 0 )
    {
      std::_Deallocate(a5, 1uLL, 0x30uLL);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_at<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                         a1,
                         &v17,
                         v10,
                         (_QWORD *)v9,
                         v16,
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
