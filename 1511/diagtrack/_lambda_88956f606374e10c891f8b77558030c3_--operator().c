/*
 * XREFs of _lambda_88956f606374e10c891f8b77558030c3_::operator() @ 0x180006AA0
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_88956f606374e10c891f8b77558030c3_@@@details@wil@@QEAA@XZ @ 0x1800BFC64 (--1-$ScopeExitFn@V_lambda_88956f606374e10c891f8b77558030c3_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006CD8 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_88956f606374e10c891f8b77558030c3_::operator()(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rax
  const char *v5; // r9
  HANDLE **v6; // rdi
  HANDLE *v7; // rbx
  HANDLE *v8; // rdi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager(*(Microsoft::Diagnostics::CTriggerBuffer **)a1);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(*(_QWORD *)a1 + 256LL));
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)v3 != v4 && WaitForMultipleObjects((v4 - *(_QWORD *)v3) >> 3, *(const HANDLE **)v3, 1, 0xFFFFFFFF) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5C,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      v5);
  v6 = *(HANDLE ***)(a1 + 8);
  v7 = *v6;
  v8 = v6[1];
  while ( v7 != v8 )
  {
    if ( !CloseHandle(*v7) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x62,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
        v9);
    ++v7;
  }
}
