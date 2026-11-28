/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x18002A828 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002ED68 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18002EEF4 (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002F304 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18002F76C (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rbp
  const WCHAR *v6; // rcx
  char IsModified; // al
  char v9; // dl
  int SureThemeLoaded; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  int HCColorIndex; // eax
  unsigned int v13; // ecx
  struct SystemSettings::DataModel::CHighContrastThemeAction *v15; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 30);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 29);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsModified, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_CanApply(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsModified, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = 0;
LABEL_15:
    SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                        *((const unsigned __int16 **)this + 29),
                        v9,
                        &v15);
    if ( SureThemeLoaded >= 0 )
      SureThemeLoaded = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CHighContrastThemeAction *, GUID *, struct IInspectable **))v15)(
                          v15,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    return (unsigned int)SureThemeLoaded;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = 1;
    goto LABEL_15;
  }
  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( SureThemeLoaded >= 0 )
  {
    SureThemeLoaded = -2147024809;
    HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                     v11,
                     (const unsigned __int16 *)StringRawBuffer);
    if ( HCColorIndex < 0 )
    {
      v13 = (unsigned int)v15;
    }
    else
    {
      SureThemeLoaded = 0;
      v13 = *((_DWORD *)this + 2 * HCColorIndex + 64);
    }
    if ( SureThemeLoaded >= 0 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(v13, a3);
  }
  return (unsigned int)SureThemeLoaded;
}
