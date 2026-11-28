/*
 * XREFs of ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18015C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800AB384 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAX$$QEAK@Z @ 0x18015A354 (--$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTel.c)
 *     ??1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015AB14 (--1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18015C998 (-StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned __int64 i; // r15
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // esi
  const WCHAR *v10; // rax
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  string[1] = (HSTRING)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"LockScreenChooseBackgroundTypeSetValue");
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v14,
    StringRawBuffer);
  v4 = 0;
  v5 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_1803AF0B0[i],
                           string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xBA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      v4 = v9;
      goto LABEL_10;
    }
    v10 = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v5 = i;
    WindowsDeleteString(string[0]);
  }
  *((_DWORD *)this + 72) = v5;
  LODWORD(string[0]) = v5;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::LockScreenBackgroundTypeEvent<unsigned long>(
    (__int64)v14,
    (__int64)string);
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *, SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  if ( !*((_DWORD *)this + 72) )
  {
    LOBYTE(v12) = 1;
    string[0] = (HSTRING)&v12;
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      (_BYTE **)string);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v14,
    0);
LABEL_10:
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::~LockScreenChooseBackgroundTypeSetValue((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v14);
  return v4;
}
