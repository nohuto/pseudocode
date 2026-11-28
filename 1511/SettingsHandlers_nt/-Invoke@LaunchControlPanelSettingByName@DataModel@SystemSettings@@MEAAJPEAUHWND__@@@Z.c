/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x1800BAB00 (--$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1800BD4C0 (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C5A40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  int v5; // eax
  int ppv; // [rsp+20h] [rbp-178h]
  LPVOID v8[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v9[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v8[1] = (LPVOID)-2LL;
  HandlersBaseTelemetry::LaunchCplByNameActivity::Start<unsigned short const * const &,unsigned short const * const &>(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v9,
    (const unsigned __int16 **)(*((_QWORD *)this + 8) + 16LL),
    (const unsigned __int16 **)(*((_QWORD *)this + 8) + 24LL));
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, v8);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    AllowSetForegroundWindow(0xFFFFFFFF);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8[0] + 24LL))(
           v8[0],
           *(_QWORD *)(*((_QWORD *)this + 8) + 16LL),
           *(_QWORD *)(*((_QWORD *)this + 8) + 24LL),
           0LL);
    v4 = v5;
    if ( v5 >= 0 )
      wil::ActivityBase<1,70368744177664,5>::Stop(v9, (unsigned int)v5);
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA76,
        (unsigned int)"Shell\\SystemSettingsThreshold\\handlers\\internal\\common\\SettingHandlersBaseThreshold.h",
        (const char *)(unsigned int)v5,
        ppv);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2670LL,
      (__int64)"Shell\\SystemSettingsThreshold\\handlers\\internal\\common\\SettingHandlersBaseThreshold.h",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v9);
  return v4;
}
