/*
 * XREFs of ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18037664C
 * Callers:
 *     ??_GCAvailabilityVerbBase@@UEAAPEAXI@Z @ 0x180376864 (--_GCAvailabilityVerbBase@@UEAAPEAXI@Z.c)
 *     ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x180376894 (--_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18037672C (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 */

void __fastcall CAvailabilityVerbBase::~CAvailabilityVerbBase(CAvailabilityVerbBase *this)
{
  __int64 v2; // rbx

  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CAvailabilityVerbBase *)((char *)this + 168));
  v2 = *((_QWORD *)this + 20);
  if ( v2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v2 + 32));
    if ( (*(_DWORD *)v2)-- == 1 )
      *(_QWORD *)(v2 + 8) = 0LL;
    if ( v2 != -32 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 32));
  }
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CAvailabilityVerbBase *)((char *)this + 16));
}
