/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1800CF030
 * Callers:
 *     ??$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@Z1@Z @ 0x18010684C (--$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@-$CEventSource@UIImmersiveSessionId.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x18043E8F8 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x18043E9A4 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x18044B41C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x18044CD8C (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  char v3; // di
  NotesManager *v5; // rsi
  int ViewCount; // eax
  __int64 v7; // rdx
  HWND v8; // rax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = (a2 & 2) != 0;
  if ( v3 == *(_BYTE *)(a1 + 92) )
    return 0LL;
  *(_BYTE *)(a1 + 92) = v3;
  v5 = (NotesManager *)(a1 - 136);
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 136));
  if ( ViewCount )
  {
    v7 = a1 + 88;
    v17 = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>(&v17, v7);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>(&v17, v7);
  }
  *(_OWORD *)v14 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v16, (struct CSRWLock *)(a1 + 168));
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 192) - *(_QWORD *)(a1 + 184)) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=(v14, *(_QWORD *)(a1 + 184));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
  if ( !v14[0] )
  {
LABEL_7:
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    return 0LL;
  }
  v8 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v14[0] + 2));
  if ( v8 )
  {
    v12 = NotesManager::_SendLockStateChanged(v5, v8);
    v9 = v12;
    if ( v12 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 92) )
      {
        if ( *(_BYTE *)(a1 + 88) )
        {
          v13 = NotesManager::_MoveToBand(v5);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x9F1,
              (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v13,
              -2);
        }
      }
      goto LABEL_7;
    }
    v10 = (unsigned int)v12;
    v11 = 2540LL;
  }
  else
  {
    v9 = -2147023728;
    v10 = 2147943568LL;
    v11 = 2539LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10,
    -2);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return v9;
}
