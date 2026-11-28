/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180034C50
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180034B08 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        CApplicationTargetingTracker *this,
        IObjectArray *__formal,
        IImmersiveApplicationManagerSafeForSyncCallouts *a3,
        IImmersiveApplication *pApp,
        unsigned int zbid,
        MODE_CHANGE_REASON reason)
{
  int v7; // edx
  APPLICATION_TARGET_TYPE v8; // ebx
  CApplicationTargetingTracker *v9; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+20h] [rbp-18h] BYREF

  if ( reason != MCR_SIMULATED_ACTIVATION && zbid <= 0x12 )
  {
    v7 = 393554;
    if ( _bittest(&v7, zbid) )
    {
      v8 = ATT_NOTARGET;
      if ( zbid == 1 )
      {
        v8 = ATT_DESKTOP;
      }
      else if ( zbid == 8 )
      {
        v8 = pApp != 0LL;
      }
      v9 = (CApplicationTargetingTracker *)((char *)this - 152);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)&this[-1].gap60 + 28);
      if ( v8 != v9->_att || v8 == ATT_IMMERSIVE && !SHIsSameObject_4(pApp, v9->_spTargetedApp.ptr_) )
      {
        v9->_att = v8;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v9->_spTargetedApp, pApp);
        CApplicationTargetingTracker::_QueueNotification(v9, v8, pApp);
      }
      if ( result.sync_ )
        ReleaseSRWLockExclusive(result.sync_);
    }
  }
  return 0LL;
}
