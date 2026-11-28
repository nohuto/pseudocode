/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180021B30
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x18002235C (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D064 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x18003DE5C (-load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090F0C (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x180096658 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180142C3C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  struct Microsoft::Diagnostics::LifetimeManager *v2; // rax
  Microsoft::Diagnostics::AuthorizationInfo *AuthorizationInfo; // rax
  unsigned __int64 v4; // [rsp+20h] [rbp-78h]
  unsigned __int64 v5; // [rsp+28h] [rbp-70h]
  unsigned __int64 UbiTime; // [rsp+30h] [rbp-68h]
  unsigned __int64 v7; // [rsp+38h] [rbp-60h]
  unsigned __int64 v8; // [rsp+40h] [rbp-58h]
  unsigned __int64 v9; // [rsp+48h] [rbp-50h]
  void *NamedThreadHandle; // [rsp+50h] [rbp-48h]
  void *v11; // [rsp+58h] [rbp-40h]
  _BYTE v12[4]; // [rsp+60h] [rbp-38h] BYREF
  ULONG v13; // [rsp+64h] [rbp-34h]
  ULONG v14; // [rsp+68h] [rbp-30h]
  unsigned __int64 v15; // [rsp+70h] [rbp-28h]
  ULONGLONG TickCount64; // [rsp+78h] [rbp-20h]
  unsigned __int64 v17; // [rsp+80h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  TickCount64 = GetTickCount64();
  v5 = std::_Atomic_ullong::load((char *)this + 232, 5LL);
  v4 = std::_Atomic_ullong::load((char *)this + 240, 5LL);
  v7 = std::_Atomic_ullong::load((char *)this + 248, 5LL);
  v15 = (UbiTime - v4) / 0x2710;
  if ( v15 >= Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis && v5 < v4 )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    AuthorizationInfo = (Microsoft::Diagnostics::AuthorizationInfo *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                                                       v2,
                                                                       v12,
                                                                       0LL);
    if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(AuthorizationInfo) )
    {
      v17 = (UbiTime - v5) / 0x2710;
      v9 = std::_Atomic_ullong::load((char *)this + 280, 5LL);
      v8 = std::_Atomic_ullong::load((char *)this + 272, 5LL);
      v11 = 0LL;
      if ( v9 < v7 || v8 < v7 )
      {
        if ( v9 >= v8 )
          NamedThreadHandle = Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(this, "MatchEngine");
        else
          NamedThreadHandle = Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(this, "EtwConsumer");
        v11 = NamedThreadHandle;
      }
      v13 = a2->EventsLost - *((_DWORD *)this + 98);
      v14 = a2->RealTimeBuffersLost - *((_DWORD *)this + 101);
      Microsoft::Diagnostics::UtcWatchdog::ReportException(this, 0, v11, retaddr);
    }
  }
}
