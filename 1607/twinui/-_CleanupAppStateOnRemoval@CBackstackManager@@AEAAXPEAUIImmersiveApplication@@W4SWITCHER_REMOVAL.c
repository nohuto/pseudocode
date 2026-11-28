/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18015ABE8
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18015B590 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 i; // rbx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)dword_180781148;
  if ( (dword_180781148 & 1) == 0 )
  {
    dword_180781148 |= 1u;
    qword_180781150[0] = (__int64)&SID_ImmersiveAppPositioner;
    result = (__int64)&IID_ISplashScreenIconicBitmap;
    qword_180781158 = (__int64)&IID_ISplashScreenIconicBitmap;
  }
  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)qword_180781150[i],
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  v8 = *(_QWORD *)(a1 + 120);
  if ( v8 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      return CSwitcherNotificationService::OnAppRemovedFromSwitcher(v8, a2, 1LL, a3);
    else
      return v9(v8, a2, 1LL, a3);
  }
  return result;
}
