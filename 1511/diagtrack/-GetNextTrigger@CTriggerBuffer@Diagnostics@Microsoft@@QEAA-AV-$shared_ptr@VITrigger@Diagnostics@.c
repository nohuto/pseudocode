/*
 * XREFs of ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180043AF0
 * Callers:
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180042F74 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180043AC8 (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800430F8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULe.c)
 *     ?begin@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x180043CBC (-begin@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CETWTrigger **__fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(
        __int64 a1,
        Microsoft::Diagnostics::CETWTrigger **a2)
{
  bool v4; // zf
  __int64 v5; // rdx
  _QWORD *v6; // rax
  Microsoft::Diagnostics::CETWTrigger **v7; // rcx
  volatile signed __int32 *v8; // rax
  Microsoft::Diagnostics::CETWTrigger *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  volatile signed __int32 *v11; // r14
  RTL_SRWLOCK *v12; // rbp
  const struct _GUID *(__fastcall *v14)(Microsoft::Diagnostics::CETWTrigger *__hidden); // r14
  const struct _GUID *ProviderId; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+30h] [rbp-68h]
  _BYTE v21[32]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF
  Microsoft::Diagnostics::CETWTrigger **v23; // [rsp+A8h] [rbp+10h]

  v23 = a2;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v5 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::begin(a1, v21);
    v6 = *(_QWORD **)v5;
    if ( *(_QWORD *)v5 )
      v6 = (_QWORD *)*v6;
    v7 = *(Microsoft::Diagnostics::CETWTrigger ***)(v6[1] + 8 * (*(_QWORD *)(v5 + 16) & (v6[2] - 1LL)));
    v8 = (volatile signed __int32 *)v7[1];
    v9 = *v7;
    if ( v8 )
      _InterlockedIncrement(v8 + 2);
    v10 = a2[1];
    a2[1] = (Microsoft::Diagnostics::CETWTrigger *)v8;
    *a2 = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( !*(_QWORD *)(a1 + 32) )
      goto LABEL_16;
    v11 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                  + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL)))
                                      + 8LL);
    if ( v11 && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v11);
    }
    v4 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    if ( v4 )
      *(_QWORD *)(a1 + 24) = 0LL;
    else
      ++*(_QWORD *)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v4 )
LABEL_16:
    ResetEvent(*(HANDLE *)(a1 + 96));
  if ( *a2 )
  {
    v12 = *(RTL_SRWLOCK **)(a1 + 104);
    if ( v12 )
    {
      AcquireSRWLockShared(v12);
      v14 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)*a2 + 176LL);
      if ( v14 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
        ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId(*a2);
      else
        ProviderId = v14(*a2);
      v16 = *(_QWORD *)(a1 + 104);
      v17 = *std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
               (__int64 *)(v16 + 5296),
               &v22,
               ProviderId);
      if ( v17 != *(_QWORD *)(v16 + 5296) )
      {
        v18 = *(_QWORD *)(v17 + 48);
        v19 = *(_DWORD *)(v18 + 52);
        if ( v19 )
          *(_DWORD *)(v18 + 52) = v19 - 1;
      }
      ReleaseSRWLockShared(v12);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return a2;
}
