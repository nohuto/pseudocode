/*
 * XREFs of _lambda_61c49483325dff09224f8744cb10d8ac_::operator() @ 0x18056CAB0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D330 (-Run@-$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18056CF74 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E548 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

void __fastcall lambda_61c49483325dff09224f8744cb10d8ac_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned __int64 v4; // rdi
  const WCHAR **v5; // rbp
  __int64 v6; // rcx
  CPrivacyUIController::_ApplicationCameraState *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, &WPP_5118353196d9333f8bea7035656e2482_Traceguids);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)(a1 + 8) + 88LL, (__int64)&v8);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = 0LL;
  if ( *(_QWORD *)(v2 + 120) )
  {
    v5 = (const WCHAR **)v7;
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 < *(_QWORD *)(v2 + 120) )
      {
        v3 = 0;
        v5 = *(const WCHAR ***)(*(_QWORD *)(v2 + 112) + 8 * v4);
      }
      if ( v3 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             v5 + 4,
             *(const WCHAR **)a1,
             -1) == 2 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids);
        }
        v6 = *(_QWORD *)(a1 + 24);
        LODWORD(v7) = 0;
        (*(void (__fastcall **)(__int64, CPrivacyUIController::_ApplicationCameraState **))(*(_QWORD *)v6 + 168LL))(
          v6,
          &v7);
        if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream((CPrivacyUIController::_ApplicationCameraState *)v5)
          && !(_DWORD)v7 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids);
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 96LL) = 1;
          CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
        }
        break;
      }
      v2 = *(_QWORD *)(a1 + 8);
      if ( ++v4 >= *(_QWORD *)(v2 + 120) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
