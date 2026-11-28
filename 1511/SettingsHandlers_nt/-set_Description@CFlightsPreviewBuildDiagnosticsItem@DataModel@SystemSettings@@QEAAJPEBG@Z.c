/*
 * XREFs of ?set_Description@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B9038
 * Callers:
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsAPIBroker_0001@@@Z @ 0x1801B4F20 (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800721F0 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_Description(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  size_t *StringRawBuffer; // rax
  HSTRING *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HSTRING string; // [rsp+58h] [rbp+18h] BYREF

  if ( a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (STRSAFE_LPWSTR *)&v12, v5);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1322LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      return v4;
    }
    string = 0LL;
    v7 = SystemSettings::DataModel::FormatMessageArgAllocHString("\"  ", &string, v12);
    v4 = v7;
    if ( v7 >= 0 )
    {
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&this[28],
             StringRawBuffer,
             0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180290068);
      if ( (v4 & 0x80000000) == 0 )
      {
LABEL_10:
        Windows::Internal::String::~String(&string);
        goto LABEL_11;
      }
      v8 = v4;
      v9 = 1330LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 1326LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v8);
    goto LABEL_10;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1319LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)0x80070057LL);
  return v4;
}
