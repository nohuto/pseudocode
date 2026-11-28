/*
 * XREFs of ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB558
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB318 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x1800EBD30 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180150C30 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1805012F8 (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetPreferredPosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        const struct tagRECT *a3,
        struct IApplicationViewPosition **a4)
{
  __int64 (__fastcall *v8)(CWinRTApplicationView *, LPWSTR *); // rax
  int AppUserModelId; // eax
  unsigned int v10; // ebx
  DataPersistence::CDataPersistence *v11; // rcx
  __int64 (__fastcall *v12)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, enum PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int PreferredLaunchWindowingMode; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int OffsetRectFromSize; // eax
  __int64 v18; // rbx
  CDesktopPositioner *v19; // rcx
  int fixed; // eax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-59h]
  int v23; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v25; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h]
  __int64 v27; // [rsp+50h] [rbp-29h]
  struct tagSIZE v28; // [rsp+58h] [rbp-21h] BYREF
  void *v29; // [rsp+60h] [rbp-19h] BYREF
  struct tagRECT v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1h]
  struct tagRECT v32; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v33; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v31 = -2LL;
  *a4 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  v26 = -1LL;
  v27 = -1LL;
  v8 = *(__int64 (__fastcall **)(CWinRTApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 112LL);
  if ( v8 == CWinRTApplicationView::GetAppUserModelId )
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId(a2, (LPWSTR *)&v25);
  else
    AppUserModelId = v8(a2, (LPWSTR *)&v25);
  v10 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v14 = (unsigned int)AppUserModelId;
    v15 = 928LL;
    goto LABEL_9;
  }
  v11 = (DataPersistence::CDataPersistence *)*((_QWORD *)this + 20);
  v12 = *(__int64 (__fastcall **)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, enum PREFERRED_LAUNCH_WINDOWING_MODE *))(*(_QWORD *)v11 + 24LL);
  if ( v12 == DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode )
    PreferredLaunchWindowingMode = DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
                                     v11,
                                     v25,
                                     (enum PREFERRED_LAUNCH_WINDOWING_MODE *)&v23);
  else
    PreferredLaunchWindowingMode = v12(v11, v25, (enum PREFERRED_LAUNCH_WINDOWING_MODE *)&v23);
  v10 = PreferredLaunchWindowingMode;
  if ( PreferredLaunchWindowingMode < 0 )
  {
    v14 = (unsigned int)PreferredLaunchWindowingMode;
    v15 = 931LL;
    goto LABEL_9;
  }
  if ( v23 == 1 )
  {
    OffsetRectFromSize = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct tagSIZE *))(**((_QWORD **)this + 20)
                                                                                                 + 40LL))(
                           *((_QWORD *)this + 20),
                           v25,
                           &v28);
    v10 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v15 = 938LL;
LABEL_19:
      v14 = (unsigned int)OffsetRectFromSize;
      goto LABEL_9;
    }
    OffsetRectFromSize = CDesktopPositioner::_GetOffsetRectFromSize(this, a3, a3, v28, &v30);
    v10 = OffsetRectFromSize;
    if ( OffsetRectFromSize < 0 )
    {
      v15 = 944LL;
      goto LABEL_19;
    }
    v24 = 0LL;
    if ( IsRectEmpty(a3) )
    {
      v18 = *((_QWORD *)this + 19);
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v24);
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, v25, &v24) >= 0
        && (*(int (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v24 + 56LL))(v24, &v33) >= 0
        && CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v19, &v33, &v32) >= 0 )
      {
        v30.left = v32.left;
        v30.top = v32.top;
        v30.right = v28.cx + v32.left;
        v30.bottom = v32.top + v28.cy;
      }
    }
    v29 = 0LL;
    fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v29);
    v10 = fixed;
    if ( fixed >= 0 )
    {
      fixed = CDesktopPositioner::_FixPosition((__int64)this, 2, (__int64)v29, a4);
      v10 = fixed;
      if ( fixed >= 0 )
      {
        v10 = 0;
        goto LABEL_31;
      }
      v21 = 969LL;
    }
    else
    {
      v21 = 968LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)fixed,
      v22);
LABEL_31:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v24);
    goto LABEL_10;
  }
  v10 = -2147023728;
  v14 = 2147943568LL;
  v15 = 935LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)v14,
    v22);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  return v10;
}
