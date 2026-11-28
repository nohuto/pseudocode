/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E8E40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E8CB8 (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::TrayScaInfo **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // al
  char v7; // bl
  int v8; // eax
  unsigned int v9; // ebx
  struct IInspectable *v11; // rax
  int NamedValue; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v6 = (*((__int64 (__fastcall **)(SystemSettings::NotificationsDataModel::TrayScaInfo **))*this + 32))(this);
    v14 = 0LL;
    v7 = v6 != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        234LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      return v9;
    }
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    NamedValue = SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(this[31], a2, a3);
    v9 = NamedValue;
    if ( NamedValue < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        239LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)NamedValue);
      return v9;
    }
  }
  return 0LL;
}
