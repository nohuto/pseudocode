/*
 * XREFs of ?CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18000D2B0
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800FD344 (-GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::CUtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  void *NamedThreadHandle; // rdi
  const char *v4; // rdx
  ULONGLONG UnbiasedTime; // [rsp+20h] [rbp-48h] BYREF
  ULONGLONG v6; // [rsp+28h] [rbp-40h]
  unsigned __int64 v7; // [rsp+30h] [rbp-38h]
  unsigned __int64 v8; // [rsp+38h] [rbp-30h]
  ULONGLONG TickCount64; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v11; // [rsp+70h] [rbp+8h]
  unsigned __int64 v12; // [rsp+70h] [rbp+8h]
  unsigned __int64 v13; // [rsp+80h] [rbp+18h]
  unsigned __int64 v14; // [rsp+80h] [rbp+18h]
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  NamedThreadHandle = 0LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v6 = UnbiasedTime;
  TickCount64 = GetTickCount64();
  v13 = *((_QWORD *)this + 7);
  v11 = *((_QWORD *)this + 8);
  v7 = *((_QWORD *)this + 9);
  v8 = (v6 - v11) / 0x2710;
  if ( v8 >= Microsoft::Diagnostics::CUtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis
    && v13 < v11
    && (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v15, 0) & 1) != 0 )
  {
    v8 = (v6 - v13) / 0x2710;
    v14 = *((_QWORD *)this + 13);
    v12 = *((_QWORD *)this + 12);
    if ( v14 < v7 || v12 < v7 )
    {
      v4 = "EtwConsumer";
      if ( v14 >= v12 )
        v4 = "MatchEngine";
      NamedThreadHandle = Microsoft::Diagnostics::CUtcWatchdog::GetNamedThreadHandle(this, v4);
    }
    Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x512u, NamedThreadHandle, retaddr);
  }
}
