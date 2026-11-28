/*
 * XREFs of ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005D7CC
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?LookupHighFidelitySecurityIdentifier@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@XZ @ 0x18005D42C (-LookupHighFidelitySecurityIdentifier@ITrigger@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002148C (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAAEAV.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180021554 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@std@@YA.c)
 *     ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x18004100C (-IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUSessionInfo@123@@Z @ 0x18005F8DC (-GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        void *a4)
{
  __int64 v8; // rbx
  __int64 UserSidForSession; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rax
  __int64 *v14; // rax
  std::_Ref_count_base *v15; // rbx
  __int64 (__fastcall *v16)(__int64); // rsi
  __int64 *v17; // rax
  std::_Ref_count_base *v18; // rbx
  __int64 (__fastcall *v19)(__int64); // rsi
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-40h]
  char v22; // [rsp+48h] [rbp-38h]
  _BYTE v23[8]; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  std::_Ref_count_base *v28; // [rsp+78h] [rbp-8h]
  __int64 v29; // [rsp+B0h] [rbp+30h] BYREF
  _QWORD *v30; // [rsp+B8h] [rbp+38h]

  v30 = a2;
  lpCriticalSection = (LPCRITICAL_SECTION)(a1 + 344);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v22 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v29, a3);
  v8 = v29;
  if ( v29 == *(_QWORD *)(a1 + 208) )
  {
LABEL_11:
    if ( !*a2 )
    {
      if ( Microsoft::Diagnostics::Utils::IsUserAccount((__int64)a4) )
      {
        v14 = std::make_shared<std::wstring const,std::wstring const &>(&v27, a4);
        std::shared_ptr<std::wstring const>::operator=(a2, v14);
        v15 = v28;
        if ( v28 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 2, 0xFFFFFFFF) == 1 )
          {
            v16 = **(__int64 (__fastcall ***)(__int64))v15;
            if ( v16 == std::_Ref_count<std::wstring const>::_Destroy )
            {
              std::_Ref_count<std::wstring const>::_Destroy((__int64)v15);
            }
            else if ( v16 == std::_Ref_count_obj<std::wstring>::_Destroy )
            {
              std::_Ref_count_obj<std::wstring>::_Destroy(v15);
            }
            else
            {
              v16((__int64)v15);
            }
            std::_Ref_count_base::_Decwref(v15);
          }
        }
      }
    }
    goto LABEL_9;
  }
  UserSidForSession = Microsoft::Diagnostics::CAppIdMetadata::GetUserSidForSession(
                        a1,
                        v23,
                        *(_QWORD *)(v29 + 112) + 24LL);
  v20 = 0LL;
  if ( &v20 == (__int128 *)UserSidForSession )
  {
    v10 = *((_QWORD *)&v20 + 1);
    v11 = v20;
  }
  else
  {
    v10 = *(_QWORD *)(UserSidForSession + 8);
    *(_QWORD *)(UserSidForSession + 8) = 0LL;
    v11 = *(_QWORD *)UserSidForSession;
    *(_QWORD *)&v20 = *(_QWORD *)UserSidForSession;
    *(_QWORD *)UserSidForSession = 0LL;
  }
  *((_QWORD *)&v20 + 1) = a2[1];
  v12 = (std::_Ref_count_base *)*((_QWORD *)&v20 + 1);
  a2[1] = v10;
  *a2 = v11;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12, v10);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24, v10);
  if ( !*a2 )
  {
    if ( Microsoft::Diagnostics::Utils::IsUserAccount(v8 + 80) )
    {
      v17 = std::make_shared<std::wstring const,std::wstring const &>(&v25, (void *)(v8 + 80));
      std::shared_ptr<std::wstring const>::operator=(a2, v17);
      v18 = v26;
      if ( v26 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26 + 2, 0xFFFFFFFF) == 1 )
        {
          v19 = **(__int64 (__fastcall ***)(__int64))v18;
          if ( v19 == std::_Ref_count<std::wstring const>::_Destroy )
          {
            std::_Ref_count<std::wstring const>::_Destroy((__int64)v18);
          }
          else if ( v19 == std::_Ref_count_obj<std::wstring>::_Destroy )
          {
            std::_Ref_count_obj<std::wstring>::_Destroy(v18);
          }
          else
          {
            v19((__int64)v18);
          }
          std::_Ref_count_base::_Decwref(v18);
        }
      }
    }
    goto LABEL_11;
  }
LABEL_9:
  LeaveCriticalSection(lpCriticalSection);
  return a2;
}
