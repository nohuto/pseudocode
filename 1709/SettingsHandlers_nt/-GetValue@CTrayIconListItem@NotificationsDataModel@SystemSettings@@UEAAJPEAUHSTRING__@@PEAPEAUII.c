/*
 * XREFs of ?GetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B32E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B9034 (-GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUII.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::CTrayAppInfo **this,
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
    v6 = (*((__int64 (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo **))*this + 32))(this);
    v14 = 0LL;
    v7 = v6 != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x18B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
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
    NamedValue = SystemSettings::NotificationsDataModel::CTrayAppInfo::GetNamedValue(this[39], (HSTRING)a2, a3);
    v9 = NamedValue;
    if ( NamedValue < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x190,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)NamedValue);
      return v9;
    }
  }
  return 0LL;
}
