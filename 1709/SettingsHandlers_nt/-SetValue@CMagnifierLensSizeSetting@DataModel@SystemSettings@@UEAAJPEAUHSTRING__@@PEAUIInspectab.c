/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007AA68 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x18007AB54 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Uint32ValueFromPropertyValue; // ebx
  __int64 v9; // rdx
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax
  const HSTRING__ *v14; // rdx
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // eax
  BYTE v18[16]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v20; // [rsp+68h] [rbp+28h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305158, v6) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v20);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 270LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v11 = v20;
    v12 = 10;
    if ( v20 > 0xA )
      v12 = v20;
    if ( v12 >= 0x64 )
    {
      v11 = 100;
      v20 = 100;
    }
    else if ( v20 <= 0xA )
    {
      v11 = 10;
      v20 = 10;
    }
    if ( v11 == *((_DWORD *)this + 50) )
      return 0LL;
    *((_DWORD *)this + 50) = v11;
    *(_DWORD *)v18 = v11;
    v13 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
            (const WCHAR *)L"LensWidth",
            4u,
            v18,
            4u);
    Uint32ValueFromPropertyValue = v13;
    if ( v13 > 0 )
      Uint32ValueFromPropertyValue = (unsigned __int16)v13 | 0x80070000;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 276LL;
      goto LABEL_4;
    }
    v14 = &stru_180305158;
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305170, v7) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v20);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 283LL;
      goto LABEL_4;
    }
    v15 = v20;
    v16 = 10;
    if ( v20 > 0xA )
      v16 = v20;
    if ( v16 >= 0x64 )
    {
      v15 = 100;
      v20 = 100;
    }
    else if ( v20 <= 0xA )
    {
      v15 = 10;
      v20 = 10;
    }
    if ( v15 == *((_DWORD *)this + 51) )
      return 0LL;
    *((_DWORD *)this + 51) = v15;
    *(_DWORD *)v18 = v15;
    v17 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
            (const WCHAR *)L"LensHeight",
            4u,
            v18,
            4u);
    Uint32ValueFromPropertyValue = v17;
    if ( v17 > 0 )
      Uint32ValueFromPropertyValue = (unsigned __int16)v17 | 0x80070000;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 288LL;
      goto LABEL_4;
    }
    v14 = &stru_180305170;
LABEL_32:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v14);
    return 0LL;
  }
  return 2147549183LL;
}
