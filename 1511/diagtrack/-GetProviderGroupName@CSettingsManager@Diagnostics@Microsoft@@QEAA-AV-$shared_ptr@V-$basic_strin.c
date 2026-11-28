/*
 * XREFs of ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180048040
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??$_Resetp@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045D44 (--$_Resetp@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$shared_ptr@V-$basic_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 *     ??$_Buynode@U?$pair@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@@Z @ 0x1800C4390 (--$_Buynode@U-$pair@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800C47C0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
        _RTL_CRITICAL_SECTION *a1,
        _QWORD *a2,
        __int128 *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r15
  _QWORD *p_Type; // rbx
  __int64 *v8; // rdi
  _QWORD *v9; // rsi
  _QWORD *v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rbx
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // [rsp+30h] [rbp-98h] BYREF
  int v19; // [rsp+38h] [rbp-90h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp-88h]
  char v21; // [rsp+48h] [rbp-80h]
  __int64 v22; // [rsp+50h] [rbp-78h]
  __int64 v23; // [rsp+58h] [rbp-70h]
  __int64 v24; // [rsp+60h] [rbp-68h]
  __int128 v25; // [rsp+68h] [rbp-60h] BYREF
  __int64 v26; // [rsp+78h] [rbp-50h]
  std::_Ref_count_base *v27; // [rsp+80h] [rbp-48h]

  v22 = -2LL;
  v19 = 0;
  v6 = a1 + 4;
  v20 = a1 + 4;
  EnterCriticalSection(a1 + 4);
  v21 = 1;
  p_Type = &a1[1].DebugInfo->Type;
  v8 = (__int64 *)p_Type[1];
  v9 = p_Type;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0(v8 + 4, a3, 0x10uLL) < 0 )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( v9 == p_Type || memcmp_0(a3, v9 + 4, 0x10uLL) < 0 )
    v9 = p_Type;
  if ( v9 == p_Type )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::shared_ptr<std::wstring>::_Resetp<std::wstring>(a2);
  }
  else
  {
    v11 = p_Type;
    v12 = (__int64 *)p_Type[1];
    while ( !*((_BYTE *)v12 + 25) )
    {
      if ( memcmp_0(v12 + 4, a3, 0x10uLL) < 0 )
      {
        v12 = (__int64 *)v12[2];
      }
      else
      {
        p_Type = v12;
        v12 = (__int64 *)*v12;
      }
    }
    if ( p_Type == v11 || memcmp_0(a3, p_Type + 4, 0x10uLL) < 0 )
    {
      v25 = *a3;
      v27 = 0LL;
      v24 = 0LL;
      v26 = 0LL;
      v23 = 0LL;
      v17 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<std::wstring>>>::_Buynode<std::pair<_GUID,std::shared_ptr<std::wstring>>>(
              &a1[1],
              &v25);
      std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::_Insert_hint<std::pair<_GUID const,std::shared_ptr<std::wstring>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<std::wstring>>,void *> *>(
        &a1[1],
        &v18,
        p_Type,
        v17 + 32,
        v17);
      p_Type = v18;
      if ( v27 )
        std::_Ref_count_base::_Decref(v27, v13);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    v14 = p_Type[7];
    v15 = p_Type[6];
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      v6 = v20;
    }
    v16 = (std::_Ref_count_base *)a2[1];
    if ( v16 )
      std::_Ref_count_base::_Decref(v16, v13);
    a2[1] = v14;
    *a2 = v15;
  }
  LeaveCriticalSection(v6);
  return a2;
}
