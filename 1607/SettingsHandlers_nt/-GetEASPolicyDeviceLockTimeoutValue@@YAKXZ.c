/*
 * XREFs of ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18027F018
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x18027F230 (-IsPasswordOnWakeRestrictedByEAS@@YA_NXZ.c)
 * Callees:
 *     EasEngineUninitialize @ 0x18029B184 (EasEngineUninitialize.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18029B6E8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 GetEASPolicyDeviceLockTimeoutValue(void)
{
  unsigned int v0; // ebx
  void *v1; // rdx
  int v2; // ecx
  int v3; // r9d
  unsigned int v4; // r8d
  __int64 v5; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  struct _tagEASPolicy *v8; // [rsp+48h] [rbp+10h] BYREF

  v0 = -1;
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    *(&gProvData + 1) = 0;
    dword_1804587C8 = 0;
    qword_1804587D0 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  if ( EasEngineGetPolicies(v2, v1, 3u, &v7, &v8) >= 0 )
  {
    v3 = -2147467259;
    v4 = 0;
    do
    {
      if ( v4 >= v7 )
        break;
      v5 = 32LL * v4;
      if ( *(_DWORD *)((char *)v8 + v5) == 7 )
      {
        v0 = *(_DWORD *)((char *)v8 + v5 + 16);
        v3 = 0;
      }
      ++v4;
    }
    while ( v3 < 0 );
    _FreePolicies(v7, v8);
  }
  EasEngineUninitialize();
  return v0;
}
