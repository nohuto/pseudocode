/*
 * XREFs of ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CF98
 * Callers:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800ECED0 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned int v2; // eax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  ++*((_DWORD *)this + 88);
  v2 = *((_DWORD *)this + 58);
  if ( v2 < *((_DWORD *)this + 88) )
    v2 = *((_DWORD *)this + 88);
  *((_DWORD *)this + 58) = v2;
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
