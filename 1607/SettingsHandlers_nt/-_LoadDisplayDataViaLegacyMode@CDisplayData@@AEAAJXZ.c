/*
 * XREFs of ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960
 * Callers:
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800DAB28 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC (-Stop@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??$Start@$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D81DC (--$Start@$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV0.c)
 *     ??1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D843C (--1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAAHXZ @ 0x1800D8870 (-Destroy@-$CDPA_Base@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800DDA54 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     DPA_Create @ 0x180290990 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x180290CA0 (DPA_InsertPtr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_LoadDisplayDataViaLegacyMode(struct _DPA **this)
{
  HDPA *v2; // rsi
  DWORD v3; // r15d
  unsigned int v4; // r14d
  DWORD i; // edx
  HRESULT Instance; // eax
  unsigned int LastError; // ebx
  const char *v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  LPVOID p[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  p[1] = (LPVOID)-2LL;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *)v13);
  CDisplayData::_Cleanup(this);
  *((_BYTE *)this + 19) = 1;
  v2 = this + 19;
  if ( this[19] )
    CDPA_Base<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::Destroy(this + 19);
  *v2 = g_pfn_DPA_Create(4);
  v3 = 0;
  v4 = 0;
  memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
  for ( i = 0; ; i = v3 )
  {
    DisplayDevice.cb = 840;
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0) )
      break;
    if ( (DisplayDevice.StateFlags & 8) == 0
      && ((DisplayDevice.StateFlags & 0x4000000) == 0 || (DisplayDevice.StateFlags & 1) != 0) )
    {
      p[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p);
      Instance = CoCreateInstance(
                   &GUID_c79d1575_b8c6_4862_a284_788836518b97,
                   0LL,
                   1u,
                   &GUID_5c2cc137_9280_4958_ba15_eb54dd53ced3,
                   p);
      LastError = Instance;
      if ( Instance < 0 )
      {
        v10 = 261LL;
        goto LABEL_17;
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)p[0] + 24LL))(p[0], v4);
      LastError = Instance;
      if ( Instance < 0 )
      {
        v10 = 262LL;
LABEL_17:
        v9 = (unsigned int)Instance;
        goto LABEL_18;
      }
      if ( DPA_InsertPtr(*v2, 0x7FFFFFFF, p[0]) == -1 )
      {
        LastError = -2147024882;
        v9 = 2147942414LL;
        v10 = 264LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
          (const char *)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p);
        goto LABEL_22;
      }
      ++v4;
      ++*((_DWORD *)this + 25);
      p[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p);
    }
    ++v3;
    memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
  }
  if ( *((_DWORD *)this + 25) )
  {
    wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, 0);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x10F,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
                  v8);
  }
LABEL_22:
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::~LoadDisplayDataViaLegacy((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *)v13);
  return LastError;
}
