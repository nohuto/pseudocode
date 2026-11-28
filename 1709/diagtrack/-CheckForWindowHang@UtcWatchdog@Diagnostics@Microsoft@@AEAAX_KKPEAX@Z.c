/*
 * XREFs of ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180022190
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x18002235C (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D064 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForWindowHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        __int64 a2,
        unsigned int a3,
        void *a4)
{
  unsigned int v4; // eax
  unsigned __int64 UbiTime; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    if ( a2 )
    {
      if ( (UbiTime - a2) / 0x2710 > a3 )
      {
        v4 = Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(this, a4);
        Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v4, a4, retaddr);
      }
    }
  }
}
