/*
 * XREFs of ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180006BC0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECC8 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::ForceResize(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  unsigned __int64 v2; // r8
  char v3; // di
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  char v12; // [rsp+30h] [rbp-28h]
  char *v13; // [rsp+38h] [rbp-20h] BYREF
  char v14; // [rsp+40h] [rbp-18h]

  v13 = (char *)this + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = 1;
  v2 = *((_QWORD *)this + 14);
  v3 = 0;
  if ( !v2 )
    v2 = 100LL;
  if ( *((_QWORD *)this + 5) == v2 )
    goto LABEL_11;
  if ( *((_QWORD *)this + 5) > v2 && *((_QWORD *)this + 4) <= 75 * v2 / 0x64 )
  {
    *((_QWORD *)this + 5) = v2;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
    if ( v4 )
    {
      v11 = *((_QWORD *)this + 13);
      AcquireSRWLockExclusive(v4);
      v12 = 1;
      Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(
        (Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *)(*((_QWORD *)this + 13) + 5296LL),
        *((_DWORD *)this + 10));
      v5 = *((_QWORD *)this + 13);
      if ( *(unsigned __int16 *)(v5 + 5368) < (unsigned __int64)(((__int64)(*(_QWORD *)(v5 + 5352)
                                                                          - *(_QWORD *)(v5 + 5344)) >> 3)
                                                               - 1) )
      {
        v6 = *(_QWORD *)(v5 + 5344);
        v7 = *((unsigned int *)this + 8);
        do
        {
          v8 = *(unsigned __int16 *)(v5 + 5368);
          if ( *(_QWORD *)(v6 + 8 * v8) >= v7 )
            break;
          v10 = (unsigned __int16)(v8 + 1);
          *(_WORD *)(v5 + 5368) = v10;
        }
        while ( v10 < ((*(_QWORD *)(v5 + 5352) - v6) >> 3) - 1 );
      }
      utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(&v11);
    }
LABEL_11:
    v3 = 1;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v13);
  return v3;
}
