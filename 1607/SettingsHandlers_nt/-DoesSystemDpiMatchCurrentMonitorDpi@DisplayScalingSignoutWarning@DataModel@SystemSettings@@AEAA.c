/*
 * XREFs of ?DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D53FC
 * Callers:
 *     ?get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6920 (-get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C666C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x1800D5644 (-GetDC@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUWindowDC@wi.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::DoesSystemDpiMatchCurrentMonitorDpi(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this)
{
  const char *v2; // r9
  int DeviceCaps; // esi
  int v4; // eax
  int v5; // r8d
  int v6; // edi
  int v7; // esi
  const char *v8; // r9
  int v10; // [rsp+20h] [rbp-78h]
  int v11; // [rsp+24h] [rbp-74h]
  HDC hdc[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int128 v14; // [rsp+50h] [rbp-48h]
  __int128 v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+70h] [rbp-28h] BYREF
  int v17; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = -2LL;
  try
  {
    wil::GetDC(hdc);
    if ( !hdc[0] )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        v2);
    DeviceCaps = GetDeviceCaps(hdc[0], 88);
    v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30), &v16);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v4);
    v5 = v17 - v16;
    if ( v17 - v16 >= 12 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)0x80004005LL);
    v6 = 100 * DeviceCaps / 96;
    v10 = v6;
    v7 = *(_DWORD *)&DesktopScaleFactorsArray[2 * v5];
    v11 = v7;
    v14 = *(_OWORD *)hdc;
    v15 = *(_OWORD *)hdc;
    hdc[1] = (HDC)_mm_srli_si128(*(__m128i *)hdc, 8).m128i_u64[0];
    ReleaseDC((HWND)hdc[1], hdc[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
      v8);
    v6 = v10;
    v7 = v11;
  }
  return v6 == v7;
}
