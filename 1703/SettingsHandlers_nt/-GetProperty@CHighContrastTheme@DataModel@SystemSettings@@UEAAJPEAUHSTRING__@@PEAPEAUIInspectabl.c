/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180075FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800759B8 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077AA4 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x180077CCC (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077DE8 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077F24 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800782A8 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  const WCHAR *v6; // rcx
  char IsCustomTheme; // al
  int Instance; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  int HCColorIndex; // eax
  unsigned int v12; // ecx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, struct IInspectable **); // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 31);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_CanApply(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 31),
                 0,
                 (__int64 *)&v14);
    if ( Instance >= 0 )
      Instance = (**v14)(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    return (unsigned int)Instance;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 31),
                 1u,
                 (__int64 *)&v14);
    if ( Instance >= 0 )
      Instance = (**v14)(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    goto LABEL_24;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) == 2 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 31),
                 2u,
                 (__int64 *)&v14);
    if ( Instance >= 0 )
      Instance = (**v14)(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    goto LABEL_24;
  }
  Instance = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( Instance >= 0 )
  {
    Instance = -2147024809;
    HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                     v10,
                     (const unsigned __int16 *)StringRawBuffer);
    if ( HCColorIndex < 0 )
    {
      v12 = (unsigned int)v14;
    }
    else
    {
      Instance = 0;
      v12 = *((_DWORD *)this + 2 * HCColorIndex + 68);
    }
    if ( Instance >= 0 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(v12, a3);
  }
  return (unsigned int)Instance;
}
