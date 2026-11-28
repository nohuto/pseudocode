/*
 * XREFs of ?CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3B4
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800FD344 (-GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::CheckForUploaderThreadHang(
        Microsoft::Diagnostics::CUtcWatchdog *this)
{
  ULONGLONG v2; // rbx
  __int64 v3; // rax
  void *NamedThreadHandle; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v7; // [rsp+38h] [rbp+10h]

  v2 = *((unsigned int *)this + 5);
  if ( (_DWORD)v2 )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime;
    v3 = *((_QWORD *)this + 11);
    if ( v3 )
    {
      v7 = (v7 - v3) / 0x2710;
      if ( v7 > v2 )
      {
        NamedThreadHandle = Microsoft::Diagnostics::CUtcWatchdog::GetNamedThreadHandle(this, "Uploader");
        Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x512u, NamedThreadHandle, retaddr);
      }
    }
  }
}
