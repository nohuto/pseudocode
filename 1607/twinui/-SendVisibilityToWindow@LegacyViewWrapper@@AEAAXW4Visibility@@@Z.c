/*
 * XREFs of ?SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z @ 0x1800CB1D8
 * Callers:
 *     ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CAF18 (-SetDesiredNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEAAXW4NavigationLevel@ViewM.c)
 *     ?v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z @ 0x1800CB490 (-v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z.c)
 * Callees:
 *     ?NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4_EVENT_MESSAGE@@_K_J@Z @ 0x1800CBB60 (-NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4_EVENT_MESSAGE@@_K.c)
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z @ 0x1801280B8 (-VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyViewWrapper::SendVisibilityToWindow(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, __int64); // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  result = 0LL;
  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 && (*(_BYTE *)(a1 + 336) & 0x10) == 0 )
  {
    LOBYTE(result) = a2 == 1;
    v8 = (unsigned int)result;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 376LL);
    v7 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v7 == (char *)CPrivilegedNotificationOperations::NotifyWindowWithQEvent )
      CPrivilegedNotificationOperations::NotifyWindowWithQEvent(v6, v4, 0LL, 0LL, v8);
    else
      v7(v6, v4, 0LL, 0LL, v8);
    WindowReadyState::VisibilityChanged(a1 + 264, 0LL, a2);
    return WindowReadyState::VisibilityChanged(a1 + 264, 1LL, a2);
  }
  return result;
}
