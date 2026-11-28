/*
 * XREFs of _lambda_61c49483325dff09224f8744cb10d8ac_::operator() @ 0x1804A0E38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::Run @ 0x1804A1620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1804A12D0 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A286C (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

void __fastcall lambda_61c49483325dff09224f8744cb10d8ac_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned __int64 v4; // rdi
  CPrivacyUIController::_ApplicationCameraState *v5; // rbp
  __int64 v6; // rcx
  CPrivacyUIController::_ApplicationCameraState *fInteractive; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL));
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = 0LL;
  if ( *(_QWORD *)(v2 + 120) )
  {
    v5 = fInteractive;
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 < *(_QWORD *)(v2 + 120) )
      {
        v3 = 0;
        v5 = *(CPrivacyUIController::_ApplicationCameraState **)(*(_QWORD *)(v2 + 112) + 8 * v4);
      }
      if ( v3 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             &v5->_spszAppId,
             *(const wchar_t **)a1,
             0xFFFFFFFFFFFFFFFFuLL) == 2 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
        }
        v6 = *(_QWORD *)(a1 + 24);
        LODWORD(fInteractive) = 0;
        (*(void (__fastcall **)(__int64, CPrivacyUIController::_ApplicationCameraState **))(*(_QWORD *)v6 + 168LL))(
          v6,
          &fInteractive);
        if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v5) && !(_DWORD)fInteractive )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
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
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
