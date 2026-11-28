/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18009387C (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800942E0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_51aa2592be0fc3b9456b9cd72607b57e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C2A0 (-Run@-$CTaskWrapper@V_lambda_51aa2592be0fc3b9456b9cd72607b57e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800913DC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  int IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v3; // edi
  char v4; // al
  bool v5; // zf
  NTSTATUS v6; // ebx
  int v8; // ebx
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  int ExplicitScopea; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(Buffer) = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, (bool *)&Buffer);
  v3 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB09,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry,
      ExplicitScope);
    return v3;
  }
  v4 = Buffer;
  if ( !(_BYTE)Buffer )
    goto LABEL_8;
  v5 = *((_BYTE *)this + 357) == 0;
  Buffer = 0;
  if ( !v5 )
    v4 = 0;
  if ( !v4 )
LABEL_8:
    Buffer = 1;
  v6 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0LL, &Buffer, 4u, 0LL);
  if ( v6 >= 0 )
    return v3;
  v8 = v6 | 0x10000000;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB19,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v8,
      ExplicitScopea);
  return (unsigned int)v8;
}
