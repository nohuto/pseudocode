/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x1800643AC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180063A48 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180063F80 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800A05E4 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 */

void __fastcall BroadcastDVRComponent::RegisterHotkeys(
        BroadcastDVRComponent *this,
        bool includeSecondaryKeys,
        bool forceRegistrations)
{
  CreationThreadDispatcher *ptr; // rax

  ptr = this->_spDispatcher.ptr_;
  if ( ptr )
    CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___((BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *)ptr);
}
