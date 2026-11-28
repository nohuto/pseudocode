/*
 * XREFs of ?UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180115574
 * Callers:
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801024D0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateThresholdIndex(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v4; // eax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  Microsoft::Diagnostics::CTriggerBufferMonitor *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v9 = this;
  v4 = _Mtx_lock(this);
  std::_Check_C_return(v4);
  v5 = *((unsigned __int16 *)this + 76);
  v6 = ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1;
  v10 = 1;
  if ( v5 < v6 )
  {
    do
    {
      v7 = *((unsigned __int16 *)this + 76);
      if ( *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v7) >= v2 )
        break;
      v8 = (unsigned __int16)(v7 + 1);
      *((_WORD *)this + 76) = v8;
    }
    while ( v8 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 );
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
}
