/*
 * XREFs of ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18003D40C
 * Callers:
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0 (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801024D0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?push_back@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18003D848 (-push_back@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits(unsigned __int8 **this, int a2)
{
  unsigned int v4; // eax
  unsigned __int8 *v5; // rbx
  unsigned __int8 *v6; // rdi
  unsigned int v7; // edx
  Microsoft::Diagnostics::CTriggerBufferMonitor *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v8 = (Microsoft::Diagnostics::CTriggerBufferMonitor *)this;
  v4 = _Mtx_lock((_Mtx_t)this);
  std::_Check_C_return(v4);
  v9 = 1;
  *((_DWORD *)this + 24) = a2;
  this[17] = this[16];
  v5 = this[13];
  v6 = this[14];
  while ( v5 != v6 )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      v7 = -1;
    else
      v7 = *((_DWORD *)this + 24) * (unsigned int)*v5 / 0x64;
    v10 = v7;
    std::vector<unsigned __int64>::push_back(this + 16, &v10);
    ++v5;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
}
