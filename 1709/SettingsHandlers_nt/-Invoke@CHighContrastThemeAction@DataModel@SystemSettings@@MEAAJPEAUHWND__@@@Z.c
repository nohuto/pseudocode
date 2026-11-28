/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800749A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180073C24 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x180073CD0 (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180074CE0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180074FE4 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const WCHAR **this, HWND a2)
{
  RTL_SRWLOCK *v3; // rcx
  int HCThemeById; // ebx
  int v5; // eax
  int v6; // eax
  RTL_SRWLOCK *v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v12; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  v10[1] = -2LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v3, this[28], &v12);
  if ( HCThemeById >= 0 )
  {
    v5 = *((_DWORD *)this + 58);
    v6 = v5 == 2
       ? SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&qword_1803B6D60, v12, 5LL)
       : SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(v12, v5 != 0);
    HCThemeById = v6;
    if ( v6 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v7, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(this[28], -1, StringRawBuffer, -1, 1) != 2 )
        {
          v11 = 3;
          v10[0] = &v11;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
            &qword_1803B6D60,
            v10);
        }
      }
      WindowsDeleteString(string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)HCThemeById;
}
