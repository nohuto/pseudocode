/*
 * XREFs of ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DBF00
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1B0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801C27C4 (-CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettin.c)
 *     ??$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x1801DB6F4 (--$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801DE424 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const WCHAR *v11; // rcx
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rax
  const WCHAR *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *StringRawBuffer; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324498, (const unsigned __int16 *)a3) )
  {
    LODWORD(StringRawBuffer) = 0;
    LOWORD(StringRawBuffer) = *((_WORD *)this + 148) - 3770;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)&StringRawBuffer, a3);
    if ( String < 0 )
    {
      v8 = 151LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332F90, v6) )
  {
    if ( *((_QWORD *)this + 31) )
    {
      v11 = (const WCHAR *)((char *)this + 232);
      if ( *((_QWORD *)this + 32) >= 8uLL )
        v11 = *(const WCHAR **)v11;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
      if ( String < 0 )
      {
        v8 = 163LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L" ", a3);
      if ( String < 0 )
      {
        v8 = 159LL;
        goto LABEL_4;
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180334048, v10) )
  {
    v13 = (const WCHAR *)((char *)this + 264);
    if ( *((_QWORD *)this + 36) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    if ( String < 0 )
    {
      v8 = 168LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v12) )
  {
    StringRawBuffer = (struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    InputDial::InputDialTelemetry::SettingsToolCustomized<unsigned short const *,int &>(
      (LPCWSTR *)&StringRawBuffer,
      (__int64)this + 296);
    v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    String = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
               (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
             + 38,
               v15,
               *((_DWORD *)this + 74),
               a3);
    if ( String < 0 )
    {
      v8 = 173LL;
      goto LABEL_4;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AB690, v14) )
    {
      StringRawBuffer = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      v16 = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
      v17 = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
              v16,
              *((_DWORD *)this + 74),
              &StringRawBuffer);
      String = v17;
      if ( v17 >= 0 )
      {
        v17 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *, GUID *, struct IInspectable **))StringRawBuffer)(
                StringRawBuffer,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        String = v17;
        if ( v17 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
          return 0LL;
        }
        v18 = 179LL;
      }
      else
      {
        v18 = 178LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    if ( String < 0 )
    {
      v8 = 183LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
