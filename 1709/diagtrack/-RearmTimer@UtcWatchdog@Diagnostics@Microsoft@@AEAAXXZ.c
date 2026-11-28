/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096FB8
 * Callers:
 *     _lambda_832c95c4ed20620ebbde75547b7f407e_::operator() @ 0x180095C04 (_lambda_832c95c4ed20620ebbde75547b7f407e_--operator().c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x180096C30 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097010 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::RearmTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rax
  _TP_TIMER *v2; // rcx
  DWORD v3; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 25) )
  {
    v1 = *((unsigned int *)this + 47);
    if ( (_DWORD)v1 )
    {
      v3 = 1800000;
      p_pftDueTime = &pftDueTime;
      pftDueTime = (_FILETIME)(-10000 * v1);
      v2 = (_TP_TIMER *)*((_QWORD *)this + 25);
    }
    else
    {
      v2 = (_TP_TIMER *)*((_QWORD *)this + 25);
      v3 = 0;
      p_pftDueTime = 0LL;
    }
    SetThreadpoolTimer(v2, p_pftDueTime, 0, v3);
  }
}
