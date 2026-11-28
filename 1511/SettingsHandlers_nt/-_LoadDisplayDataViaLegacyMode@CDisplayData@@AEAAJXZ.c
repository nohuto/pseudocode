/*
 * XREFs of ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DA644
 * Callers:
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800D5748 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D2E28 (--$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV.c)
 *     ??1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D30E4 (--1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D34E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800D8740 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     DPA_Create @ 0x18021DA70 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18021DD80 (DPA_InsertPtr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_LoadDisplayDataViaLegacyMode(struct _DPA **this)
{
  HDPA *v2; // r14
  DWORD v3; // r12d
  unsigned int v4; // r15d
  DWORD i; // edx
  HRESULT Instance; // eax
  unsigned int LastErrorPreRelease; // ebx
  const char *v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  LPVOID p[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[320]; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  p[1] = (LPVOID)-2LL;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::Start<>((struct wil::details::IFailureCallback *)v13);
  CDisplayData::_Cleanup(this);
  *((_BYTE *)this + 18) = 1;
  v2 = this + 19;
  if ( this[19] )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(this + 19);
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
      LastErrorPreRelease = Instance;
      if ( Instance < 0 )
      {
        v10 = 261LL;
        goto LABEL_17;
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)p[0] + 24LL))(p[0], v4);
      LastErrorPreRelease = Instance;
      if ( Instance < 0 )
      {
        v10 = 262LL;
LABEL_17:
        v9 = (unsigned int)Instance;
        goto LABEL_18;
      }
      if ( DPA_InsertPtr(*v2, 0x7FFFFFFF, p[0]) == -1 )
      {
        LastErrorPreRelease = -2147024882;
        v9 = 2147942414LL;
        v10 = 264LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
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
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
    LastErrorPreRelease = 0;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x10F,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
                            v8);
  }
LABEL_22:
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::~LoadDisplayDataViaLegacy((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *)v13);
  return LastErrorPreRelease;
}
