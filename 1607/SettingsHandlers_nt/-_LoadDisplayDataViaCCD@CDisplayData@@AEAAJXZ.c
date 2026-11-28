/*
 * XREFs of ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C
 * Callers:
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800DAB28 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC (-Stop@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??$Start@$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D81A4 (--$Start@$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012@.c)
 *     ??1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D8410 (--1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DD410 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DDD44 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_LoadDisplayDataViaCCD(CDisplayData *this)
{
  int DisplayDataViaCCD; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  void *v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7[1] = (void *)-2LL;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *)v8);
  do
  {
    DisplayDataViaCCD = CDisplayData::_AttemptLoadDisplayDataViaCCD(this);
    v3 = DisplayDataViaCCD;
  }
  while ( DisplayDataViaCCD == -2147024774 );
  if ( DisplayDataViaCCD >= 0 )
  {
    v7[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
    v4 = CDisplayData::_EnsureDXGIFactory(this, &GUID_ea9dbf1a_c88e_4486_854a_98aa0138f30c, v7);
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7[0] + 24LL))(v7[0]);
      *((_BYTE *)this + 22) = v5 != 0;
      *((_BYTE *)this + 23) = v5 != 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, 0);
    v3 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
      (const char *)(unsigned int)DisplayDataViaCCD);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::~LoadDisplayDataViaCCD((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *)v8);
  return v3;
}
