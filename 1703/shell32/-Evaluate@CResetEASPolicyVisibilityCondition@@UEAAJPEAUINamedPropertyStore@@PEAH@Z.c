/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180279090
 * Callers:
 *     <none>
 * Callees:
 *     EasEngineUninitialize @ 0x1804C997C (EasEngineUninitialize.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1804C9A58 (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1804C9B88 (EasEngineIsEASInstalled.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  signed int v4; // eax
  signed int v5; // ebx
  NTSTATUS IsEASInstalled; // eax
  signed int v7; // eax
  int v8; // edi
  NTSTATUS IsMDMEnforced; // eax
  signed int v10; // eax
  int v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    gProvData = 1LL;
    dword_1805F0C10 = 0;
    qword_1805F0C18 = 0LL;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  v4 = RtlNtStatusToDosError(0);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v12);
    v7 = RtlNtStatusToDosError(IsEASInstalled);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 >= 0 )
    {
      v8 = v12;
      if ( v12 )
      {
        IsMDMEnforced = EasEngineIsMDMEnforced(&v12);
        v10 = RtlNtStatusToDosError(IsMDMEnforced);
        v5 = v10;
        if ( v10 > 0 )
          v5 = (unsigned __int16)v10 | 0x80070000;
        if ( v5 >= 0 && v12 )
          v8 = 0;
        *a3 = v8;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v5;
}
