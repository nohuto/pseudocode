/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18039F420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C4F4 (--$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB7C (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LastError; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  HMONITOR hMonitor[2]; // [rsp+48h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v23[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  hMonitor[1] = (HMONITOR)-2LL;
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::Start<>((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v23);
  v4 = (int)*((float *)a2 + 13);
  v5 = (int)*((float *)a2 + 14);
  if ( *((_BYTE *)this + 284) )
  {
    hMonitor[0] = 0LL;
    v20 = 0LL;
    v6 = *((_QWORD *)this + 37);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v20);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x283,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      goto LABEL_21;
    }
    *(_QWORD *)v19 = 0LL;
    v9 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v9 + 72LL))(
            v9,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v19);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 645LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      goto LABEL_12;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**(_QWORD **)v19 + 40LL))(*(_QWORD *)v19, hMonitor);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 646LL;
      goto LABEL_8;
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(hMonitor[0], &mi) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x28A,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v12);
      goto LABEL_11;
    }
    *((_DWORD *)this + 72) = (mi.rcMonitor.left + mi.rcMonitor.right) / 2 - v4 / 2;
    *((_DWORD *)this + 73) = (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2 - v5 / 2;
    *((_BYTE *)this + 284) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  v13 = *((_DWORD *)this + 72);
  *((_DWORD *)this + 89) = v13;
  v14 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 90) = v14;
  *((_DWORD *)this + 91) = v4 + v13;
  *((_DWORD *)this + 92) = v14 + v5;
  if ( !IsRectEmpty((const RECT *)((char *)this + 372)) )
  {
    v15 = *((_DWORD *)this + 94);
    if ( *((_DWORD *)this + 92) > v15 )
      *((_DWORD *)this + 92) = v15;
  }
  v16 = *((_QWORD *)a2 + 3);
  if ( v16
    && (v17 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 32LL))(v16, (char *)this + 356),
        LastError = v17,
        v17 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A1,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v23);
  return LastError;
}
