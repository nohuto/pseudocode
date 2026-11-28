/*
 * XREFs of ?UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066438
 * Callers:
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180029078 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateThresholdIndex(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int64 v6; // rcx
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v2 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, this);
  if ( *((unsigned __int16 *)this + 76) < (unsigned __int64)(((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3)
                                                           - 1) )
  {
    do
    {
      v4 = *((unsigned __int16 *)this + 76);
      if ( *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v4) >= v2 )
        break;
      v6 = (unsigned __int16)(v4 + 1);
      *((_WORD *)this + 76) = v6;
    }
    while ( v6 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 );
  }
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
