/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3D90
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800E3C18 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdi
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a6 != 7 && a5 <= 0x12 )
  {
    v7 = 393554;
    if ( _bittest(&v7, a5) )
    {
      v8 = 0;
      if ( a5 == 1 )
      {
        v8 = 2;
      }
      else if ( a5 == 8 )
      {
        v8 = a4 != 0;
      }
      v9 = a1 - 112;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 - 112 + 184, (__int64)SRWLock);
      if ( v8 != *(_DWORD *)(v9 + 192) || v8 == 1 && !(unsigned int)SHIsSameObject_14(a4, *(_QWORD *)(v9 + 200)) )
      {
        *(_DWORD *)(v9 + 192) = v8;
        Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(v9 + 200), a4);
        CApplicationTargetingTracker::_QueueNotification((_DWORD *)v9, v8, a4);
      }
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
  }
  return 0LL;
}
