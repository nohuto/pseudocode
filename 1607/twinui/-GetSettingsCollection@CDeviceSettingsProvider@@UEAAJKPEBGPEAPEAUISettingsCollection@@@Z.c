/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C4750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1804C4060 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1804C42B8 (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1804C4384 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1804C44E0 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  int Instance; // ebx
  void *v7; // r8
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned int v13; // eax
  int v14; // eax
  LPVOID v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  struct ISettingsCollection *v20; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+40h] BYREF

  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, ppv);
    if ( Instance >= 0 )
    {
      v8 = *((unsigned int *)this + 14);
      v9 = (_QWORD *)((char *)this + 64);
      Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (__int64)this + 64,
                   v8,
                   v7);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        for ( *((_QWORD *)this + 9) = v8; (unsigned int)v10 < *((_DWORD *)this + 14); v10 = (unsigned int)(v10 + 1) )
        {
          v11 = *((_QWORD *)this + 6);
          v12 = 32LL * (unsigned int)v10;
          v13 = *(_DWORD *)(v11 + v12 + 8);
          if ( v13 <= 1 )
          {
            v14 = v13
                ? CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                    *(const OLECHAR **)(v11 + 32LL * (unsigned int)v10),
                    (unsigned __int16 **)(*v9 + 8 * v10))
                : CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                    (HSTRING *)this,
                    *(WCHAR **)(v11 + 32LL * (unsigned int)v10),
                    (unsigned __int16 **)(*v9 + 8 * v10));
            if ( v14 >= 0 )
            {
              v23 = 0LL;
              v15 = ppv[0];
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              LOBYTE(v15) = (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(
                              v15,
                              *(_QWORD *)(*v9 + 8 * v10),
                              &v23) >= 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              if ( !(_BYTE)v15 )
              {
                v16 = *((_QWORD *)this + 6);
                v23 = 0LL;
                if ( *(_DWORD *)(v16 + v12 + 8) )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                  v18 = CDeviceSettingsProvider::CreateSettingForModelCapability(
                          (__int64)&v23,
                          *(_QWORD *)(*v9 + 8 * v10),
                          v19,
                          *(_DWORD *)(*((_QWORD *)this + 6) + v12 + 24),
                          &v23);
                }
                else
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                  v18 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                          v17,
                          *(_QWORD *)(*v9 + 8 * v10),
                          *(const wchar_t **)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10),
                          *(_DWORD *)(*((_QWORD *)this + 6) + 32LL * (unsigned int)v10 + 24),
                          &v23);
                }
                if ( v18 >= 0 )
                  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              }
            }
          }
        }
        LODWORD(v23) = 0;
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], &v23);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v23 )
          {
            v20 = (struct ISettingsCollection *)ppv[0];
            Instance = 0;
            ppv[0] = 0LL;
            *a4 = v20;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv[0] = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
