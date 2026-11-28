/*
 * XREFs of ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801024D0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18003D40C (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180115574 (-UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::ForceResize(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // r8
  char v4; // di
  unsigned __int8 **v5; // rcx
  char *v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  v7 = (char *)this + 48;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  std::_Check_C_return(v2);
  v8 = 1;
  v3 = *((_QWORD *)this + 18);
  v4 = 0;
  if ( !v3 )
    v3 = 100LL;
  if ( *((_QWORD *)this + 5) == v3 )
    goto LABEL_8;
  if ( *((_QWORD *)this + 5) > v3 && *((_QWORD *)this + 4) <= 75 * v3 / 0x64 )
  {
    *((_QWORD *)this + 5) = v3;
    v5 = (unsigned __int8 **)*((_QWORD *)this + 17);
    if ( v5 )
    {
      Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits(v5, v3);
      Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateThresholdIndex(
        *((Microsoft::Diagnostics::CTriggerBufferMonitor **)this + 17),
        *((_DWORD *)this + 8));
    }
LABEL_8:
    v4 = 1;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return v4;
}
