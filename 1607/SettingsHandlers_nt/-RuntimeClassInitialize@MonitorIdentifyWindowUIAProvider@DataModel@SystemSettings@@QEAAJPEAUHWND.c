/*
 * XREFs of ?RuntimeClassInitialize@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@H@Z @ 0x1800E12F8
 * Callers:
 *     ??$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@AEAPEAUHWND__@@AEAH@Z @ 0x1800E08D4 (--$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWN.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800AA2F8 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::RuntimeClassInitialize(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *this,
        HWND a2,
        unsigned int a3)
{
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 v10[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  v11 = -1LL;
  v12 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Display_MainIdentificationWindowDescription",
                         (STRSAFE_LPWSTR *)v10,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                           (WCHAR **)this + 3,
                           *(const void **)v10,
                           a3);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 51LL;
  }
  else
  {
    v8 = 50LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return v7;
}
