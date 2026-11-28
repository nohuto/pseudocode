/*
 * XREFs of ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B6E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801721D8 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801B751C (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // ebx
  unsigned int *v5; // r8
  const WCHAR *v6; // rcx
  struct IInspectable *v7; // rax
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v10; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues((SystemSettings::ContinuumSetting::ConsentMode *)this);
  if ( inited >= 0 && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey) )
  {
    if ( !SHRegValueExists(hKey, L"ConsentToast", v5) )
    {
      v13 = 2;
      _RegSetKeyValue(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\MiracastReceiver",
        L"ConsentToast",
        4u,
        (BYTE *)&v13,
        4u);
    }
    Data = 0;
    Type = 4;
    cbData = 4;
    RegQueryValueExW(hKey, L"ConsentToast", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
    v10 = 0LL;
    if ( Data == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v6 = this[31];
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v6 = this[34];
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v6, &v10);
    *((_DWORD *)this + 75) = Data;
    if ( inited >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      *a2 = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)inited;
}
