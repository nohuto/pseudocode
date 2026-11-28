/*
 * XREFs of ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006DD80
 * Callers:
 *     wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18005C348 (wil--details--lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___--_lambda_call__lambda_b812.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800688B0 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18006B8E0 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006C4C0 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x18006DA80 (-_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService(
        SystemSettings::DataModel::CSettingBase *this)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  HSTRING v4; // rbx
  PCWSTR v5; // rax
  HSTRING v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  LPVOID v10; // rbx
  HSTRING v11; // rbx
  PCWSTR v12; // rax
  SystemSettings::DataModel::CSettingBase *v13; // rcx
  LPVOID v14; // rbx
  PCWSTR v15; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  HSTRING ppv; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v18[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]

  v18[1] = (LPVOID)-2LL;
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 12) - 2) > 1 )
      return;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                v3,
                *((const struct SystemSettings::DataModel::SettingDBItem **)this + 11),
                &string) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &CLSID_NotifyLocalSettingChange,
             0LL,
             1u,
             &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
             (LPVOID *)&ppv) >= 0 )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 11) + 12LL) == 2 )
        {
          v6 = ppv;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v6 + 40LL))(v6, StringRawBuffer);
        }
        else if ( *(_DWORD *)(*((_QWORD *)this + 11) + 12LL) == 3 )
        {
          v4 = ppv;
          v5 = WindowsGetStringRawBuffer(string, 0LL);
          (*(void (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v4 + 24LL))(v4, v5);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
LABEL_26:
    WindowsDeleteString(string);
    return;
  }
  v8 = *((_QWORD *)this + 12);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 88);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 12) != 4 )
      {
        if ( *(_DWORD *)(v9 + 12) != 2 )
          return;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (int)SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
                    v13,
                    *(const struct SystemSettings::DataModel::SettingDBItem **)(*((_QWORD *)this + 12) + 88LL),
                    &string) >= 0 )
        {
          v18[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
          if ( CoCreateInstance(
                 &CLSID_NotifyLocalSettingChange,
                 0LL,
                 1u,
                 &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                 v18) >= 0 )
          {
            v14 = v18[0];
            v15 = WindowsGetStringRawBuffer(string, 0LL);
            (*(void (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v14 + 40LL))(v14, v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
        }
        goto LABEL_26;
      }
      v18[0] = 0LL;
      v20 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&stru_1802F5BF0, 0x12u, 0x11u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
      if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *, __int64, LPVOID *))(*(_QWORD *)this + 104LL))(
             this,
             v20,
             v18) >= 0 )
      {
        v10 = v18[0];
        WindowsDeleteString(0LL);
        ppv = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &ppv) >= 0 )
        {
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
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
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
        WindowsDeleteString(ppv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    }
  }
}
