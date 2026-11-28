/*
 * XREFs of _lambda_2c5aec11c338a26f9726db228658d8ba_::operator() @ 0x180102340
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_2c5aec11c338a26f9726db228658d8ba_@@@details@wil@@QEAA@XZ @ 0x1801022F4 (--1-$ScopeExitFn@V_lambda_2c5aec11c338a26f9726db228658d8ba_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_2c5aec11c338a26f9726db228658d8ba_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  const char *v5; // r9
  HANDLE **v6; // rdi
  HANDLE *v7; // rbx
  HANDLE *v8; // rdi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(*a1 + 416LL);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = a1[1];
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)v3 != v4 && WaitForMultipleObjects((v4 - *(_QWORD *)v3) >> 3, *(const HANDLE **)v3, 1, 0xFFFFFFFF) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x54,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      v5);
  v6 = (HANDLE **)a1[1];
  v7 = *v6;
  v8 = v6[1];
  while ( v7 != v8 )
  {
    if ( !CloseHandle(*v7) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x5A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v9);
    ++v7;
  }
}
