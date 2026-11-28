/*
 * XREFs of ?IncreaseScenariosInUse@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D27CC
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseScenariosInUse(Microsoft::Diagnostics::CHeartBeat *this)
{
  unsigned int *v2; // rax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  v6 = ++*((_DWORD *)this + 82);
  v2 = &v6;
  if ( *((_DWORD *)this + 52) >= v6 )
    v2 = (unsigned int *)((char *)this + 208);
  *((_DWORD *)this + 52) = *v2;
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
