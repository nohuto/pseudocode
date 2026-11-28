/*
 * XREFs of ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18020B294
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x18020B3F4 (-IsPasswordOnWakeRestrictedByEAS@@YA_NXZ.c)
 * Callees:
 *     ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x180227F68 (-EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180227FEC (-EasEngineUninitialize@@YAJXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1802280C4 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x180228550 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetEASPolicyDeviceLockTimeoutValue(void (*a1)(unsigned int, unsigned __int16 *), int a2)
{
  unsigned int v2; // ebx
  void *v3; // rdx
  int v4; // ecx
  int v5; // r9d
  unsigned int v6; // r8d
  __int64 v7; // rax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  struct _tagEASPolicy *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1;
  if ( (int)EasEngineInitialize(a1, a2) >= 0 )
  {
    if ( EasEngineGetPolicies(v4, v3, 3u, &v9, &v10) >= 0 )
    {
      v5 = -2147467259;
      v6 = 0;
      do
      {
        if ( v6 >= v9 )
          break;
        v7 = 32LL * v6;
        if ( *(_DWORD *)((char *)v10 + v7) == 7 )
        {
          v2 = *(_DWORD *)((char *)v10 + v7 + 16);
          v5 = 0;
        }
        ++v6;
      }
      while ( v5 < 0 );
      _FreePolicies(v9, v10);
    }
    EasEngineUninitialize();
  }
  return v2;
}
