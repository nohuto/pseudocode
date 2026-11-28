/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180094078
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18009387C (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180093C1C (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800945DC (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ??$RunAsync@V_lambda_34d51e83e27445202184f0553d7b5d6e_@@@CreationThreadDispatcher@@QEAAJV_lambda_34d51e83e27445202184f0553d7b5d6e_@@@Z @ 0x1800CBA4C (--$RunAsync@V_lambda_34d51e83e27445202184f0553d7b5d6e_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 */

void __fastcall BroadcastDVRComponent::RegisterHotkeys(BroadcastDVRComponent *this, char a2, char a3)
{
  __int64 v3; // rax
  BroadcastDVRComponent *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]
  char v6; // [rsp+29h] [rbp-Fh]

  v3 = *((_QWORD *)this + 26);
  if ( v3 )
  {
    v4 = this;
    v5 = a2;
    v6 = a3;
    CreationThreadDispatcher::RunAsync<_lambda_34d51e83e27445202184f0553d7b5d6e_>(v3, &v4);
  }
}
