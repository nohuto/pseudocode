/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18002AC78
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18002B140 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18002A28C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18002A33C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180288DAC (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  void **v8; // rdi
  HANDLE Event; // rbx
  HRESULT Instance; // ebx
  LPVOID v11; // rbx
  HWND v12; // rcx
  struct IInspectable *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v17; // [rsp+90h] [rbp+30h] BYREF

  ppv[1] = (LPVOID)-2LL;
  v8 = (void **)((char *)this + 208);
  if ( *((_QWORD *)this + 26) )
  {
    return 0;
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v8);
    *v8 = Event;
    if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppv);
      Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
      if ( Instance < 0 )
        goto LABEL_22;
      v15 = 0LL;
      v11 = ppv[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   &GUID_49683281_058e_4e62_9c5e_8ac37b14a11d,
                   &GUID_49683281_058e_4e62_9c5e_8ac37b14a11d,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = IsLegacyApp(a2, &v17);
        if ( Instance >= 0 )
          goto LABEL_6;
        if ( (*((_BYTE *)this + 192) & 1) != 0 )
          Instance = 0;
        if ( Instance >= 0 )
        {
LABEL_6:
          v14 = 0LL;
          if ( v17 )
          {
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
            Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v14);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, char *, struct IInspectable *))(*(_QWORD *)v15 + 24LL))(
                         v15,
                         a2,
                         a3,
                         a4,
                         (char *)this + 48,
                         v14);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( Instance < 0 )
LABEL_22:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppv);
      if ( Instance >= 0 )
        return SHProcessMessagesUntilEvent(v12, *v8, 0x3E8u);
    }
  }
  return (unsigned int)Instance;
}
