/*
 * XREFs of ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001DC20
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        unsigned int a2)
{
  unsigned int *v4; // rbx
  int *v5; // rax
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = (char *)this + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v4 = (unsigned int *)((char *)this + 76);
  v7 = 1;
  v5 = (int *)&v8;
  if ( *v4 >= a2 )
    v5 = (int *)v4;
  *v4 = *v5;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v6);
}
