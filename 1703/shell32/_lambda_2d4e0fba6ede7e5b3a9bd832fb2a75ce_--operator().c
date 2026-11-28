/*
 * XREFs of _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x180200328
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___::Run @ 0x1802009F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___--Run.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AD6F0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     IsTriggerStorageCleanupPresent @ 0x18010FC74 (IsTriggerStorageCleanupPresent.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1802001A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x180200F4C (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

void __fastcall lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator()(struct wil::details::IFailureCallback *a1)
{
  _DWORD *v1; // r8
  unsigned __int8 v3; // al
  int v4; // esi
  int v5; // edi
  int v6; // [rsp+38h] [rbp-29h] BYREF
  __int64 v7; // [rsp+40h] [rbp-21h] BYREF
  int v8; // [rsp+48h] [rbp-19h]
  __int64 v9; // [rsp+4Ch] [rbp-15h]
  LPVOID v10[4]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v11; // [rsp+78h] [rbp+17h] BYREF
  __int64 v12; // [rsp+88h] [rbp+27h]
  int v13; // [rsp+90h] [rbp+2Fh]
  __int64 v14; // [rsp+98h] [rbp+37h]

  v1 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v1 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v10,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v1 + 10));
  }
  else
  {
    memset_0(v10, 0, sizeof(v10));
    v12 = 0LL;
    v13 = 0;
    v14 = 0LL;
    v11 = 0LL;
  }
  v3 = IsTriggerStorageCleanupPresent();
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    v8 = 0;
    v9 = 0x100000001LL;
    v7 = 20LL;
    v4 = TriggerStorageCleanup(&v7);
  }
  v6 = 7;
  _RegSetKeyValue(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    4u,
    (BYTE *)&v6,
    4u);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(a1, v5, v4);
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v11);
  wil::details::StoredCallContextInfo::ClearMessage(v10);
}
