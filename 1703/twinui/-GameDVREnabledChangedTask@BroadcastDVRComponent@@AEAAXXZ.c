/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1801EE5C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___::Run @ 0x1801F01B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___--Run.c)
 * Callees:
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180014F74 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180061198 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x1801ED218 (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 */

void __fastcall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  _BOOL8 v2; // rdx
  IIsGameManager *ptr; // rcx
  HRESULT v4; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  _BOOL8 v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool fIsExclusiveNexusEnabled; // [rsp+30h] [rbp+8h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(this->_fGameDVREnabled);
  ptr = this->_spIsGameManager.ptr_;
  if ( ptr )
  {
    LOBYTE(v2) = this->_fGameDVREnabled;
    v4 = ptr->SetGameDvrEnabledProperty(ptr, v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xBC7u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v4);
  }
  if ( !this->_fGameDVREnabled )
  {
    this->_fNexusExclusivedToGameBarEnabled = 0;
    v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)ptr);
    if ( v7 >= 0 )
      return;
    v8 = 3036;
    goto LABEL_11;
  }
  fIsExclusiveNexusEnabled = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                        (BroadcastDVRComponent *)ptr,
                                        &fIsExclusiveNexusEnabled);
  v6 = fIsExclusiveNexusEnabled;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
    v6 = 0LL;
  this->_fNexusExclusivedToGameBarEnabled = v6;
  v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)v6);
  if ( v7 < 0 )
  {
    v8 = 3030;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7);
  }
}
