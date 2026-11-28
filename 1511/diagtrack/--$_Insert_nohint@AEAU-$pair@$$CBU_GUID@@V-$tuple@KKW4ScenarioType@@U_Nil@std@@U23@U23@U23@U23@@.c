/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@@Z @ 0x180010560
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@1@1@Z @ 0x1800106A4 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180070B74 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void *> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        void *a5)
{
  int v7; // r12d
  _QWORD *v8; // r14
  char v9; // r15
  __int64 *v10; // rbx
  _QWORD *v11; // rsi
  __int64 v12; // rbx
  __int64 i; // rax
  __int64 result; // rax
  char v15; // [rsp+70h] [rbp+8h] BYREF

  v7 = a1;
  try
  {
    v8 = *(_QWORD **)a1;
    v10 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
    v11 = *(_QWORD **)a1;
    v9 = 1;
    while ( !*((_BYTE *)v10 + 25) )
    {
      v11 = v10;
      if ( memcmp_0(a4, (char *)v10 + 28, 0x10uLL) >= 0 )
      {
        v9 = 0;
        v10 = (__int64 *)v10[2];
      }
      else
      {
        v9 = 1;
        v10 = (__int64 *)*v10;
      }
    }
    v12 = (__int64)v11;
    if ( v9 )
    {
      if ( v11 == (_QWORD *)*v8 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void *> *>(
                                     v7,
                                     (unsigned int)&v15,
                                     1,
                                     (_DWORD)v11);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v11 + 25) )
      {
        v12 = v11[2];
      }
      else if ( *(_BYTE *)(*v11 + 25LL) )
      {
        for ( i = v11[1]; !*(_BYTE *)(i + 25) && v12 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v12 = i;
        if ( !*(_BYTE *)(v12 + 25) )
          v12 = i;
      }
      else
      {
        v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Max(
                *v11,
                0LL);
      }
    }
    if ( memcmp_0((const void *)(v12 + 28), a4, 0x10uLL) >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void *> *>(
                                   v7,
                                   (unsigned int)&v15,
                                   v9,
                                   (_DWORD)v11);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
