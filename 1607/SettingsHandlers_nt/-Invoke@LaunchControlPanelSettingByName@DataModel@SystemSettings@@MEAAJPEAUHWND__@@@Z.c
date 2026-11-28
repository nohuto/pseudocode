/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x1800B8A0C (--$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1800BAF1C (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C42F8 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByName *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  LPVOID ppv[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v8[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  HandlersBaseTelemetry::LaunchCplByNameActivity::Start<unsigned short const * const &,unsigned short const * const &>(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v8,
    (const unsigned __int16 **)(*((_QWORD *)this + 10) + 16LL),
    (const unsigned __int16 **)(*((_QWORD *)this + 10) + 24LL));
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    AllowSetForegroundWindow(0xFFFFFFFF);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 *(_QWORD *)(*((_QWORD *)this + 10) + 16LL),
                 *(_QWORD *)(*((_QWORD *)this + 10) + 24LL),
                 0LL);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v8,
        (unsigned int)Instance);
      goto LABEL_7;
    }
    v5 = 2824LL;
  }
  else
  {
    v5 = 2816LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v8);
  return v4;
}
