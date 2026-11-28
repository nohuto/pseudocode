/*
 * XREFs of ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x18012E714
 * Callers:
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x18003FC00 (-ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z.c)
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x18012EA30 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x18012EAD0 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x18012E468 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x18012E60C (-ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012E92C (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x18012F6F0 (-GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowSizeConverter::ConvertWithViewInfo(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        struct SizeConversionViewInfo *a3,
        struct tagSIZE *a4)
{
  struct IImmersiveMonitor *v8; // rbx
  int v9; // eax
  unsigned int v10; // esi
  int FrameForMonitor; // eax
  ApplicationViewTitlebarConfiguration *v12; // rbx
  __int64 (__fastcall *v13)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *); // rax
  int ShowOptions; // eax
  struct IApplicationFrame *v15; // rbx
  int v16; // eax
  WindowSizeConverter *v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct IApplicationFrame *v21; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  ApplicationViewTitlebarConfiguration *v25; // [rsp+48h] [rbp-31h] BYREF
  struct IImmersiveMonitor *v26; // [rsp+50h] [rbp-29h] BYREF
  HWND v27[3]; // [rsp+58h] [rbp-21h] BYREF
  struct tagRECT v28; // [rsp+70h] [rbp-9h] BYREF
  struct tagRECT v29; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v27[1] = (HWND)-2LL;
  v26 = (struct IImmersiveMonitor *)*((_QWORD *)a3 + 2);
  v8 = v26;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v26);
  v9 = WindowSizeConverter::EnsureEntry(this, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_17;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  FrameForMonitor = WindowSizeConverter::GetFrameForMonitor(this, v8, &v21);
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v19 = 504LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)FrameForMonitor);
    goto LABEL_16;
  }
  FrameForMonitor = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64, _QWORD))(*(_QWORD *)v21 + 112LL))(
                      v21,
                      7LL,
                      *((_BYTE *)a3 + 24) & 1);
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v19 = 505LL;
    goto LABEL_21;
  }
  v25 = (ApplicationViewTitlebarConfiguration *)*((_QWORD *)a3 + 4);
  v12 = v25;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
  v13 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *))(*(_QWORD *)v12 + 48LL);
  if ( v13 == ApplicationViewTitlebarConfiguration::GetShowOptions )
    ShowOptions = ApplicationViewTitlebarConfiguration::GetShowOptions(
                    v12,
                    (enum TITLE_BAR_SHOW_OPTIONS *)&v23,
                    (enum TITLE_BAR_SHOW_OPTIONS *)&v22);
  else
    ShowOptions = v13(v12, (enum TITLE_BAR_SHOW_OPTIONS *)&v23, (enum TITLE_BAR_SHOW_OPTIONS *)&v22);
  v10 = ShowOptions;
  if ( ShowOptions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FF,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)ShowOptions);
    goto LABEL_15;
  }
  v24 = 0LL;
  v15 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v16 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)v15 + 144LL))(v15, &v24);
  v10 = v16;
  if ( v16 < 0 )
  {
    v20 = 514LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_14;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 48LL))(v24, v23, v22);
  v10 = v16;
  if ( v16 < 0 )
  {
    v20 = 515LL;
    goto LABEL_29;
  }
  v16 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v21 + 24LL))(v21, v27);
  v10 = v16;
  if ( v16 < 0 )
  {
    v20 = 518LL;
    goto LABEL_29;
  }
  v29 = (struct tagRECT)0LL;
  if ( (*((_BYTE *)a3 + 24) & 2) == 0 )
  {
    v16 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, struct tagRECT *))(*(_QWORD *)v21 + 120LL))(v21, &v29);
    v10 = v16;
    if ( v16 < 0 )
    {
      v20 = 523LL;
      goto LABEL_29;
    }
  }
  v28 = v29;
  v16 = WindowSizeConverter::ConvertWithWindow(v17, a2, *((_DWORD *)a3 + 10), v27[0], &v28, a4);
  v10 = v16;
  if ( v16 < 0 )
  {
    v20 = 525LL;
    goto LABEL_29;
  }
  v10 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_15:
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v25);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v10;
}
