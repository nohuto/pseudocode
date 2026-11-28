/*
 * XREFs of ?RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D1E8
 * Callers:
 *     ?NotifySettingUpdate@CUtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000D570 (-NotifySettingUpdate@CUtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartTimer@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D75C (-StartTimer@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator() @ 0x18000DD4C (_lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::RearmTimer(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  __int64 v1; // rax
  DWORD v2; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v1 = *((unsigned int *)this + 3);
    if ( (_DWORD)v1 )
    {
      v2 = 1800000;
      p_pftDueTime = &pftDueTime;
      pftDueTime = (_FILETIME)(-10000 * v1);
      v4 = (_TP_TIMER *)*((_QWORD *)this + 3);
    }
    else
    {
      v4 = (_TP_TIMER *)*((_QWORD *)this + 3);
      v2 = 0;
      p_pftDueTime = 0LL;
    }
    SetThreadpoolTimer(v4, p_pftDueTime, 0, v2);
  }
}
