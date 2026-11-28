/*
 * XREFs of ?SetSoftMaxLoadedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1800CA380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800887A0 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetSoftMaxLoadedScenarios(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  char *v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  v2 = a2;
  *((_DWORD *)this + 52) = a2;
  v4 = *((_QWORD *)this + 2);
  v5 = (char *)this + 168;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v6 = 1;
  while ( v4 > v2 && Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(this) )
    --v4;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v5);
}
