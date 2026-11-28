/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180005878
 * Callers:
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180005400 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800261F0 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18002CA30 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x1800276F8 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 */

void __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService(
        SystemSettings::DataModel::CSettingBase *this)
{
  __int64 v1; // rdx
  HSTRING v3; // rsi
  PCWSTR StringRawBuffer; // rax
  void (__fastcall *v5)(HSTRING, PCWSTR); // rdi
  void *p_ppv; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  LPVOID v9; // rdi
  HSTRING v10; // rsi
  PCWSTR v11; // rbx
  LPVOID v12; // rsi
  PCWSTR v13; // rbx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING ppv; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v17; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(v1 + 12) - 2) > 1 )
      return;
    string = 0LL;
    if ( SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
           this,
           (const struct SystemSettings::DataModel::SettingDBItem *)v1,
           &string) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      if ( CoCreateInstance(
             &CLSID_NotifyLocalSettingChange,
             0LL,
             1u,
             &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
             (LPVOID *)&ppv) >= 0 )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 9) + 12LL) == 2 )
        {
          v3 = ppv;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v5 = *(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v3 + 40LL);
          goto LABEL_10;
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 9) + 12LL) == 3 )
        {
          v3 = ppv;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v5 = *(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v3 + 24LL);
LABEL_10:
          v5(v3, StringRawBuffer);
        }
      }
      p_ppv = &ppv;
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
    }
LABEL_30:
    Windows::Internal::String::~String((Windows::Internal::String *)&string);
    return;
  }
  v7 = *((_QWORD *)this + 10);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 72);
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 12) == 4 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( WindowsCreateStringReference(L"PackageFamilyName", 0x11u, &hstringHeader, &v17) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING, LPVOID *))(*(_QWORD *)this
                                                                                                 + 104LL))(
               this,
               v17,
               &v16) >= 0 )
        {
          v9 = v16;
          WindowsDeleteString(0LL);
          ppv = 0LL;
          if ( (*(int (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &ppv) >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
            if ( CoCreateInstance(
                   &CLSID_NotifyLocalSettingChange,
                   0LL,
                   1u,
                   &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
                   (LPVOID *)&string) >= 0 )
            {
              v10 = string;
              v11 = WindowsGetStringRawBuffer(ppv, 0LL);
              (*(void (__fastcall **)(HSTRING, PCWSTR, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v11, 0LL);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
          }
          WindowsDeleteString(ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      else if ( *(_DWORD *)(v8 + 12) == 2 )
      {
        string = 0LL;
        if ( SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
               this,
               (const struct SystemSettings::DataModel::SettingDBItem *)v8,
               &string) >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 &v16) >= 0 )
          {
            v12 = v16;
            v13 = WindowsGetStringRawBuffer(string, 0LL);
            (*(void (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v12 + 40LL))(v12, v13);
          }
          p_ppv = &v16;
          goto LABEL_29;
        }
        goto LABEL_30;
      }
    }
  }
}
