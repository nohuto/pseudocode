/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006DC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180071330 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2)
{
  int v4; // edi
  LSTATUS DWORD; // eax
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  struct IInspectable *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 29) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  v8 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Accessibility",
            (const WCHAR *)L"TextScale",
            &v8);
  v6 = 0LL;
  if ( DWORD >= 0 )
  {
    while ( (unsigned __int64)(unsigned int)v6 < *((_QWORD *)this + 29) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 28) + 4 * v6) == v8 )
      {
        *((_DWORD *)this + 54) = v6;
        goto LABEL_9;
      }
      v6 = (unsigned int)(v6 + 1);
    }
  }
  *((_DWORD *)this + 54) = 0;
LABEL_9:
  v9 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v4 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 54), &v9);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
      v4 = 0;
      *a2 = v9;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180304660);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v4;
}
