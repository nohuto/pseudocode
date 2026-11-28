/*
 * XREFs of ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001252C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        unsigned int a2)
{
  unsigned int v4; // eax
  int *v5; // rax
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = (char *)this + 32;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::_Check_C_return(v4);
  v7 = 1;
  v5 = (int *)&v8;
  if ( *((_DWORD *)this + 47) >= a2 )
    v5 = (int *)((char *)this + 188);
  *((_DWORD *)this + 47) = *v5;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
}
