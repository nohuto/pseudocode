/*
 * XREFs of ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021140
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021110 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF6E8 (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?begin@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x1800214B4 (-begin@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180023C50 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C2D0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CETWTrigger **__fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(
        __int64 a1,
        Microsoft::Diagnostics::CETWTrigger **a2)
{
  int v4; // eax
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rdx
  Microsoft::Diagnostics::CETWTrigger **v8; // rcx
  volatile signed __int32 *v9; // rax
  Microsoft::Diagnostics::CETWTrigger *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  volatile signed __int32 *v12; // rdi
  const char *v13; // r9
  Microsoft::Diagnostics::CETWTrigger *v14; // rcx
  const struct _GUID *(__fastcall *v15)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rax
  const struct _GUID *ProviderId; // rax
  const struct _GUID *v17; // r15
  __int64 v18; // rbp
  int v19; // eax
  __int64 *v20; // rdi
  __int64 *v21; // rsi
  __int64 *v22; // rbx
  int v23; // eax
  int v24; // eax
  __int64 v26; // [rsp+30h] [rbp-88h] BYREF
  char v27; // [rsp+38h] [rbp-80h]
  _Mtx_t v28; // [rsp+40h] [rbp-78h]
  char v29; // [rsp+48h] [rbp-70h]
  __int64 v30[3]; // [rsp+50h] [rbp-68h] BYREF
  std::_Ref_count_base *v31; // [rsp+68h] [rbp-50h]
  char v32[32]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v28 = (_Mtx_t)(a1 + 48);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v4 )
    std::_Throw_C_error(v4);
  v29 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::begin(a1, v32);
    if ( *(_QWORD *)v6 )
      v7 = **(_QWORD **)v6;
    else
      v7 = 0LL;
    v8 = *(Microsoft::Diagnostics::CETWTrigger ***)(*(_QWORD *)(v7 + 8)
                                                  + 8 * (*(_QWORD *)(v6 + 16) & (*(_QWORD *)(v7 + 16) - 1LL)));
    v9 = (volatile signed __int32 *)v8[1];
    v10 = *v8;
    if ( v9 )
      _InterlockedIncrement(v9 + 2);
    v31 = a2[1];
    v11 = v31;
    a2[1] = (Microsoft::Diagnostics::CETWTrigger *)v9;
    *a2 = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    v12 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                  + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                      + 8LL);
    if ( v12 && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v12);
    }
    v5 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    if ( v5 )
      *(_QWORD *)(a1 + 24) = 0LL;
    else
      ++*(_QWORD *)(a1 + 24);
    v5 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v5 && !ResetEvent(*(HANDLE *)(a1 + 128)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x620,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v13);
    __debugbreak();
  }
  v14 = *a2;
  if ( *a2 && *(_QWORD *)(a1 + 136) )
  {
    v15 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v14 + 168LL);
    if ( v15 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
      ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId(v14);
    else
      ProviderId = (const struct _GUID *)((__int64 (__fastcall *)(Microsoft::Diagnostics::CETWTrigger *, const struct _GUID *(__fastcall *)(Microsoft::Diagnostics::CETWTrigger *__hidden)))v15)(
                                           v14,
                                           Microsoft::Diagnostics::CETWTrigger::GetProviderId);
    v17 = ProviderId;
    v18 = *(_QWORD *)(a1 + 136);
    v26 = v18;
    v19 = _Mtx_lock((_Mtx_t)v18);
    if ( v19 )
      std::_Throw_C_error(v19);
    v27 = 1;
    v20 = *(__int64 **)(v18 + 80);
    v21 = (__int64 *)v20[1];
    v22 = v20;
    while ( !*((_BYTE *)v21 + 25) )
    {
      if ( memcmp_0(v21 + 4, v17, 0x10uLL) < 0 )
      {
        v21 = (__int64 *)v21[2];
      }
      else
      {
        v22 = v21;
        v21 = (__int64 *)*v21;
      }
    }
    if ( v22 == v20 || memcmp_0(v17, v22 + 4, 0x10uLL) < 0 )
      v22 = v20;
    if ( v22 == v20 )
    {
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v26);
    }
    else
    {
      if ( *((_DWORD *)v22 + 20) )
      {
        std::map<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>>::_Try_emplace<_GUID const &,>(
          v18 + 80,
          v30);
        --*(_DWORD *)(v30[0] + 80);
      }
      v23 = _Mtx_unlock((_Mtx_t)v18);
      if ( v23 )
        std::_Throw_C_error(v23);
    }
  }
  v24 = _Mtx_unlock(v28);
  if ( v24 )
    std::_Throw_C_error(v24);
  return a2;
}
