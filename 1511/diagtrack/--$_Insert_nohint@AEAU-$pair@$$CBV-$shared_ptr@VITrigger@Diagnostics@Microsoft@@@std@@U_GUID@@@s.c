/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@1@@Z @ 0x180035430
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@1@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@1@1@Z @ 0x18003552C (--$_Insert_at@AEAU-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@Z @ 0x1800C09A8 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Insert_nohint<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID> &,std::_Tree_node<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>,void *> *>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 *v7; // rax
  __int64 *v8; // r9
  char v9; // r8
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 *v13; // rax
  __int64 *i; // rax
  char v15; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = (__int64 *)(*a1)[1];
    v8 = *a1;
    v9 = 1;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = v7;
      if ( *a4 < (unsigned __int64)v7[4] )
      {
        v9 = 1;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v9 = 0;
        v7 = (__int64 *)v7[2];
      }
    }
    v10 = v8;
    if ( !v9 )
      goto LABEL_7;
    if ( v8 != (__int64 *)**a1 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = (__int64 *)v8[2];
      }
      else
      {
        v13 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)*i; i = (__int64 *)i[1] )
            v10 = i;
          if ( !*((_BYTE *)v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v13;
            v13 = (__int64 *)v13[2];
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
LABEL_7:
      if ( (unsigned __int64)v10[4] >= *a4 )
      {
        std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Destroy_if_not_nil(
          a1,
          a5);
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
      }
      else
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Insert_at<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID> &,std::_Tree_node<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>,void *> *>(
                                     (_DWORD)a1,
                                     (unsigned int)&v15,
                                     v9,
                                     (_DWORD)v8);
        *(_BYTE *)(a2 + 8) = 1;
      }
      return a2;
    }
    *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Insert_at<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID> &,std::_Tree_node<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>,void *> *>(
                                 (_DWORD)a1,
                                 (unsigned int)&v15,
                                 1,
                                 (_DWORD)v8);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Destroy_if_not_nil(
      v11,
      a5);
    throw;
  }
  return result;
}
