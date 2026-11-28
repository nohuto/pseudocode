/*
 * XREFs of ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180029E04 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180025DC0 (-GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?begin@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18002973C (-begin@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800668F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CETWTriggerInst **__fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(
        __int64 a1,
        Microsoft::Diagnostics::CETWTriggerInst **a2)
{
  int v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rdx
  Microsoft::Diagnostics::CETWTriggerInst **v10; // rcx
  volatile signed __int32 *v11; // rax
  Microsoft::Diagnostics::CETWTriggerInst *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  volatile signed __int32 *v14; // rdi
  Microsoft::Diagnostics::CETWTriggerInst *v15; // rcx
  const struct _GUID *(__fastcall *v16)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  const struct _GUID *ProviderId; // rax
  const struct _GUID *v18; // rbp
  __int64 v19; // r15
  int v20; // eax
  __int64 *v21; // rdi
  __int64 *v22; // rsi
  __int64 *v23; // rbx
  int v24; // eax
  int v25; // eax
  int v27; // eax
  struct _Mtx_internal_imp_t *v28; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  char v30[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v28 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v4 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v4 )
    std::_Throw_C_error(v4);
  *a2 = 0LL;
  a2[1] = 0LL;
  v7 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v8 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::begin(a1, v30);
    if ( *(_QWORD *)v8 )
      v9 = **(_QWORD **)v8;
    else
      v9 = 0LL;
    v10 = *(Microsoft::Diagnostics::CETWTriggerInst ***)(*(_QWORD *)(v9 + 8)
                                                       + 8 * (*(_QWORD *)(v8 + 16) & (*(_QWORD *)(v9 + 16) - 1LL)));
    v11 = (volatile signed __int32 *)v10[1];
    v12 = *v10;
    if ( v11 )
      _InterlockedIncrement(v11 + 2);
    v13 = a2[1];
    a2[1] = (Microsoft::Diagnostics::CETWTriggerInst *)v11;
    *a2 = v12;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    v14 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                  + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                      + 8LL);
    if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v14);
    }
    v7 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    if ( v7 )
      *(_QWORD *)(a1 + 24) = 0LL;
    else
      ++*(_QWORD *)(a1 + 24);
    v7 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v7 && !ResetEvent(*(HANDLE *)(a1 + 128)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x872,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v6);
    __debugbreak();
  }
  v15 = *a2;
  if ( *a2 && *(_QWORD *)(a1 + 136) )
  {
    v16 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v15 + 160LL);
    if ( v16 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
      ProviderId = Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(v15);
    else
      ProviderId = (const struct _GUID *)((__int64 (__fastcall *)(Microsoft::Diagnostics::CETWTriggerInst *, const struct _GUID *(__fastcall *)(Microsoft::Diagnostics::CETWTriggerInst *), __int64, const char *))v16)(
                                           v15,
                                           Microsoft::Diagnostics::CETWTriggerInst::GetProviderId,
                                           v5,
                                           v6);
    v18 = ProviderId;
    v19 = *(_QWORD *)(a1 + 136);
    v20 = _Mtx_lock((_Mtx_t)v19);
    if ( v20 )
      std::_Throw_C_error(v20);
    v21 = *(__int64 **)(v19 + 80);
    v22 = (__int64 *)v21[1];
    v23 = v21;
    while ( !*((_BYTE *)v22 + 25) )
    {
      if ( memcmp_0((char *)v22 + 28, v18, 0x10uLL) >= 0 )
      {
        v23 = v22;
        v22 = (__int64 *)*v22;
      }
      else
      {
        v22 = (__int64 *)v22[2];
      }
    }
    if ( v23 == v21 || memcmp_0(v18, (char *)v23 + 28, 0x10uLL) < 0 )
      v23 = v21;
    if ( v23 == v21 )
    {
      v27 = _Mtx_unlock((_Mtx_t)v19);
      if ( v27 )
        std::_Throw_C_error(v27);
    }
    else
    {
      if ( *((_DWORD *)v23 + 11) )
      {
        std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(v19 + 80);
        --*(_DWORD *)(v29 + 44);
      }
      v24 = _Mtx_unlock((_Mtx_t)v19);
      if ( v24 )
        std::_Throw_C_error(v24);
    }
  }
  v25 = _Mtx_unlock(v28);
  if ( v25 )
    std::_Throw_C_error(v25);
  return a2;
}
