/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1804DEB54
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1804DDE90 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B9F44 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchDisplaySwitchUI(struct IPopupBase *a1, const unsigned __int16 *a2, unsigned __int8 a3)
{
  HRESULT Instance; // ebx
  LPVOID v7; // rbx
  IUnknown *pUnk; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+78h] [rbp+38h] BYREF

  v11 = 1;
  Instance = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v11) < 0 || v11 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                (const WCHAR *)L"IsActive",
                0,
                (int *)&pUnk) >= 0
      && (_DWORD)pUnk )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = CoCreateInstance(
                   &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                   0LL,
                   4u,
                   &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                   &ppv);
      if ( Instance >= 0 )
      {
        pUnk = 0LL;
        v7 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)v7 + 96LL))(
                     v7,
                     &GUID_282079b8_7cdf_49ae_8e50_88eb88d055a3,
                     &GUID_282079b8_7cdf_49ae_8e50_88eb88d055a3,
                     &pUnk);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       0LL,
                       &pszDefault,
                       0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_ProjectionUI,
                   0LL,
                   4u,
                   &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                   (LPVOID *)&pUnk);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *, const unsigned __int16 *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       a1,
                       a2,
                       a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return (unsigned int)Instance;
}
