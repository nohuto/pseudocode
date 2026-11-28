/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180066BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180066A84 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+20h] [rbp-18h] BYREF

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
      v9 = (CApplicationTargetingTracker *)((char *)this - 112);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)&this[-1].marshaller_ + 23);
      if ( v8 != v9->_att || v8 == ATT_IMMERSIVE && !SHIsSameObject_4(pApp, v9->_spTargetedApp.ptr_) )
      {
        v9->_att = v8;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v9->_spTargetedApp, pApp);
        CApplicationTargetingTracker::_QueueNotification(v9, v8, pApp);
      }
      if ( result.m_ptr )
        ReleaseSRWLockExclusive(result.m_ptr);
    }
  }
  return 0LL;
}
