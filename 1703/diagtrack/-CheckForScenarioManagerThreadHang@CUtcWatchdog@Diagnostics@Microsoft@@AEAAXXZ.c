/*
 * XREFs of ?CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D360
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800FD344 (-GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::CheckForScenarioManagerThreadHang(
        Microsoft::Diagnostics::CUtcWatchdog *this)
{
  unsigned __int64 v2; // rbx
  void *NamedThreadHandle; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp+10h]
  ULONGLONG v7; // [rsp+40h] [rbp+18h]

  v2 = *((unsigned int *)this + 4);
  if ( (_DWORD)v2 )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime;
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      v6 = (v7 - v6) / 0x2710;
      if ( v6 > v2 )
      {
        NamedThreadHandle = Microsoft::Diagnostics::CUtcWatchdog::GetNamedThreadHandle(this, "ScenarioManager");
        Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x512u, NamedThreadHandle, retaddr);
      }
    }
  }
}
