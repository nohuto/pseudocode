/*
 * XREFs of ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066618
 * Callers:
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180029078 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x180067134 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        int a2)
{
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // rdi
  unsigned int v6; // edx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, this);
  *((_DWORD *)this + 24) = a2;
  *((_QWORD *)this + 17) = *((_QWORD *)this + 16);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 13);
  v5 = (unsigned __int8 *)*((_QWORD *)this + 14);
  while ( v4 != v5 )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      v6 = -1;
    else
      v6 = *((_DWORD *)this + 24) * (unsigned int)*v4 / 0x64;
    v10 = v6;
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((char *)this + 128, &v10);
    ++v4;
  }
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
