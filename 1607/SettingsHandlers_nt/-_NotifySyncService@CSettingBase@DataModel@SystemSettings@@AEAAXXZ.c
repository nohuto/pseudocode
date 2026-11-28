/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18000FD80
 * Callers:
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18000F110 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18005B290 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C10 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x18005C98C (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 */

void __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService(
        SystemSettings::DataModel::CSettingBase *this)
{
  __int64 v1; // rdx
  HSTRING v3; // rbx
  PCWSTR v4; // rax
  HSTRING v5; // rbx
  PCWSTR StringRawBuffer; // rax
  void *p_ppv; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  LPVOID v10; // rbx
  HSTRING v11; // rbx
  PCWSTR v12; // rax
  LPVOID v13; // rbx
  PCWSTR v14; // rax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING ppv; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 11);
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
        if ( *(_DWORD *)(*((_QWORD *)this + 11) + 12LL) == 2 )
        {
          v5 = ppv;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v5 + 40LL))(v5, StringRawBuffer);
        }
        else if ( *(_DWORD *)(*((_QWORD *)this + 11) + 12LL) == 3 )
        {
          v3 = ppv;
          v4 = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v3 + 24LL))(v3, v4);
        }
      }
      p_ppv = &ppv;
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  v8 = *((_QWORD *)this + 12);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 88);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 12) == 4 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( WindowsCreateStringReference(L"PackageFamilyName", 0x11u, &hstringHeader, &v18) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING, LPVOID *))(*(_QWORD *)this
                                                                                                 + 104LL))(
               this,
               v18,
               &v17) >= 0 )
        {
          v10 = v17;
          WindowsDeleteString(0LL);
          ppv = 0LL;
          if ( (*(int (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &ppv) >= 0 )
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
              v11 = string;
              v12 = WindowsGetStringRawBuffer(ppv, 0LL);
              (*(void (__fastcall **)(HSTRING, PCWSTR, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, v12, 0LL);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
          }
          WindowsDeleteString(ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      else if ( *(_DWORD *)(v9 + 12) == 2 )
      {
        string = 0LL;
        if ( SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
               this,
               (const struct SystemSettings::DataModel::SettingDBItem *)v9,
               &string) >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 &v17) >= 0 )
          {
            v13 = v17;
            v14 = WindowsGetStringRawBuffer(string, 0LL);
            (*(void (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v13 + 40LL))(v13, v14);
          }
          p_ppv = &v17;
          goto LABEL_28;
        }
LABEL_29:
        Windows::Internal::String::~String((Windows::Internal::String *)&string);
      }
    }
  }
}
