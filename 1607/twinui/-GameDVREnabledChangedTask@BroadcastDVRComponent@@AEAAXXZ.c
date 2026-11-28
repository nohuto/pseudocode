/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1801A87D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801A87C0 (-Run@-$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800913DC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180091560 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x180155440 (-SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x1801A8870 (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  __int64 v2; // rdx
  IsGameManager *v3; // rcx
  __int64 (__fastcall *v4)(IsGameManager *, unsigned __int8); // rax
  int v5; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  _BOOL8 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+30h] [rbp+8h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(*((_BYTE *)this + 380));
  v3 = (IsGameManager *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    LOBYTE(v2) = *((_BYTE *)this + 380);
    v4 = *(__int64 (__fastcall **)(IsGameManager *, unsigned __int8))(*(_QWORD *)v3 + 64LL);
    v5 = v4 == IsGameManager::SetGameDvrEnabledProperty ? IsGameManager::SetGameDvrEnabledProperty(v3, v2) : v4(v3, v2);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA17,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( !*((_BYTE *)this + 380) )
  {
    *((_BYTE *)this + 356) = 0;
    v8 = BroadcastDVRComponent::ResetGameControllerFocus(v3);
    if ( v8 >= 0 )
      return;
    v9 = 2604LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v8);
    return;
  }
  v11 = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v3, &v11);
  v7 = v11;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
    v7 = 0LL;
  *((_BYTE *)this + 356) = v7;
  v8 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)v7);
  if ( v8 < 0 )
  {
    v9 = 2598LL;
    goto LABEL_15;
  }
}
