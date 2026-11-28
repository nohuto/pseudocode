/*
 * XREFs of ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DA4FC
 * Callers:
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800D5748 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D2DE4 (--$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012.c)
 *     ??1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D30B8 (--1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D80F8 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8A30 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_LoadDisplayDataViaCCD(CDisplayData *this)
{
  int DisplayDataViaCCD; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  void *v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7[1] = (void *)-2LL;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::Start<>((struct wil::details::IFailureCallback *)v8);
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
      *((_BYTE *)this + 21) = v5 != 0;
      *((_BYTE *)this + 22) = v5 != 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        218LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
    v3 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      215LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
      (const char *)(unsigned int)DisplayDataViaCCD);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::~LoadDisplayDataViaCCD((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *)v8);
  return v3;
}
