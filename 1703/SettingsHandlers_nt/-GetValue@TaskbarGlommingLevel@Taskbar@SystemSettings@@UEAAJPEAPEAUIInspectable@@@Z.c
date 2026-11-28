/*
 * XREFs of ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DD2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DC910 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x1801DD658 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::GetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::Taskbar::TaskbarGlommingLevel *v6; // rcx
  unsigned int v7; // ecx
  LSTATUS DWORD; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  struct IInspectable *v13; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6) )
    {
      v7 = 2;
    }
    else
    {
      DWORD = SHRegGetDWORD(
                *(HKEY *)(*((_QWORD *)this + 10) + 24LL),
                *(const WCHAR **)(*((_QWORD *)this + 10) + 32LL),
                *(const WCHAR **)(*((_QWORD *)this + 10) + 40LL),
                &v12);
      v7 = v12;
      if ( DWORD < 0 )
        v7 = 0;
      if ( v7 > 3 )
        v7 = 0;
    }
    v12 = v7;
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v7 + 29), &v13);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v5 = 0;
      *a2 = v13;
      v13 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1BA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
