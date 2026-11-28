/*
 * XREFs of ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801613E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_4aeef1e809659471406d39c58d5b0401_@@@Z @ 0x1800DCF48 (--$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$Start@AEAPEBG@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180160340 (--$Start@AEAPEBG@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@SA-AV01@AE.c)
 *     ??1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016059C (--1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r12
  unsigned int v4; // edi
  int v5; // r14d
  unsigned __int64 i; // r15
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // ebx
  const WCHAR *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  __int64 v13; // r9
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v17[48]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h]
  char pData[32]; // [rsp+198h] [rbp+90h] BYREF
  HSTRING *v20; // [rsp+1B8h] [rbp+B0h]
  __int64 v21; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  string[1] = (HSTRING)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  string[0] = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v17,
    (const unsigned __int16 **)string);
  v4 = 0;
  v5 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    string[0] = 0LL;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18039EE20[i],
                           string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        171LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreen.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      string[0] = 0LL;
      v4 = v9;
      goto LABEL_13;
    }
    v10 = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
      v5 = i;
    WindowsDeleteString(string[0]);
    string[0] = 0LL;
  }
  *((_DWORD *)this + 64) = v5;
  LODWORD(string[0]) = v5;
  v11 = *(const struct _TlgProvider_t **)(v18 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(v11, 0x200000000000uLL) )
  {
    v20 = string;
    v21 = 4LL;
    TlgWrite(v12, &unk_1802BD17D, (LPCGUID)(v13 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *, SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  if ( !*((_DWORD *)this + 64) )
  {
    LOBYTE(v15) = 1;
    string[0] = (HSTRING)&v15;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_4aeef1e809659471406d39c58d5b0401_>(
      (RTL_SRWLOCK *)&g_LockScreenBackgroundUpdatingSingleton,
      (_BYTE **)string);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v17, 0);
LABEL_13:
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::~LockScreenChooseBackgroundTypeSetValue((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v17);
  return v4;
}
