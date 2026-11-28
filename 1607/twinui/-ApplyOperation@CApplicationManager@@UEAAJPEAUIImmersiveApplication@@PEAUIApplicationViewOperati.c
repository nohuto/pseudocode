/*
 * XREFs of ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z @ 0x18007E2C0
 * Callers:
 *     ?ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x18009EFB0 (-ApplyOperation@CWinRTApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076DCC (--$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImme.c)
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18007C564 (-_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18012F320 (-GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfigur.c)
 *     ?GetZOrderBand@ApplicationViewOperation@@UEAAJPEAK@Z @ 0x18012F370 (-GetZOrderBand@ApplicationViewOperation@@UEAAJPEAK@Z.c)
 *     ?GetViewStateData@ApplicationViewOperation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x18012F390 (-GetViewStateData@ApplicationViewOperation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z.c)
 *     ?GetChromeOptions@ApplicationViewOperation@@UEAAJPEAW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x18012F3F0 (-GetChromeOptions@ApplicationViewOperation@@UEAAJPEAW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z.c)
 *     ?GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z @ 0x18012F410 (-GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z.c)
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18012F430 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ScopeExit@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@details@0@$$QEAV_lambda_57cab02eed10313f9b501e3d0d1da854_@@@Z @ 0x1801A486C (--$ScopeExit@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_57cab.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::ApplyOperation(
        CApplicationManager *this,
        struct IImmersiveApplication *a2,
        struct IApplicationViewOperation *a3)
{
  int v6; // edi
  __int64 (__fastcall *v7)(ApplicationViewOperation *__hidden, unsigned int *); // rax
  int ZOrderBand; // eax
  __int64 (__fastcall *v9)(ApplicationViewOperation *__hidden, int *); // rax
  int Visibility; // eax
  __int64 (__fastcall *v11)(ApplicationViewOperation *__hidden, struct APPLICATION_VIEW_DATA_UPDATE *); // rax
  int ViewStateData; // eax
  bool v13; // si
  __int64 (__fastcall *v14)(ApplicationViewOperation *__hidden, struct IApplicationViewPosition **); // rax
  __int64 (__fastcall *v15)(ApplicationViewOperation *__hidden, struct IApplicationViewTitlebarConfiguration **); // rax
  __int64 (__fastcall *v16)(ApplicationViewOperation *__hidden, enum APPLICATION_FRAME_CHROME_OPTIONS *, enum APPLICATION_FRAME_CHROME_OPTIONS *); // rax
  int ChromeOptions; // eax
  bool v18; // r14
  unsigned int First; // ebx
  int v20; // eax
  int v22; // ecx
  int v23; // [rsp+28h] [rbp-89h]
  int v24; // [rsp+28h] [rbp-89h]
  __int64 v25; // [rsp+30h] [rbp-81h]
  __int64 v26; // [rsp+48h] [rbp-69h]
  char v27; // [rsp+68h] [rbp-49h] BYREF
  char v28; // [rsp+69h] [rbp-48h]
  unsigned int v29; // [rsp+6Ch] [rbp-45h] BYREF
  int v30; // [rsp+70h] [rbp-41h] BYREF
  __int64 v31; // [rsp+78h] [rbp-39h] BYREF
  __int64 v32; // [rsp+80h] [rbp-31h] BYREF
  struct IApplicationViewTitlebarConfiguration *v33; // [rsp+88h] [rbp-29h] BYREF
  struct IApplicationViewPosition *v34; // [rsp+90h] [rbp-21h] BYREF
  __int64 v35[2]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v36[32]; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v35[1] = -2LL;
  v6 = 0;
  v7 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, unsigned int *))(*(_QWORD *)a3 + 128LL);
  if ( v7 == ApplicationViewOperation::GetZOrderBand )
    ZOrderBand = ApplicationViewOperation::GetZOrderBand(a3, &v29);
  else
    ZOrderBand = v7(a3, &v29);
  if ( ZOrderBand >= 0 )
  {
    if ( v29 > 0x11 || (v22 = 131330, !_bittest(&v22, v29)) )
    {
      First = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x702,
        (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)0x80070057LL,
        v23);
      return First;
    }
  }
  else
  {
    v29 = 0;
  }
  v9 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, int *))(*(_QWORD *)a3 + 80LL);
  if ( v9 == ApplicationViewOperation::GetVisibility )
    Visibility = ApplicationViewOperation::GetVisibility(a3, &v30);
  else
    Visibility = v9(a3, &v30);
  if ( Visibility >= 0 )
    v6 = 2 - (v30 != 0);
  v11 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, struct APPLICATION_VIEW_DATA_UPDATE *))(*(_QWORD *)a3 + 112LL);
  if ( v11 == ApplicationViewOperation::GetViewStateData )
    ViewStateData = ApplicationViewOperation::GetViewStateData(a3, (struct APPLICATION_VIEW_DATA_UPDATE *)v36);
  else
    ViewStateData = v11(a3, (struct APPLICATION_VIEW_DATA_UPDATE *)v36);
  v13 = ViewStateData >= 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v34);
  v14 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, struct IApplicationViewPosition **))(*(_QWORD *)a3 + 64LL);
  if ( v14 == ApplicationViewOperation::GetPosition )
    ApplicationViewOperation::GetPosition(a3, &v34);
  else
    v14(a3, &v34);
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v33);
  v15 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, struct IApplicationViewTitlebarConfiguration **))(*(_QWORD *)a3 + 144LL);
  if ( v15 == ApplicationViewOperation::GetTitlebarConfiguration )
    ApplicationViewOperation::GetTitlebarConfiguration(a3, &v33);
  else
    v15(a3, &v33);
  v31 = 0LL;
  v16 = *(__int64 (__fastcall **)(ApplicationViewOperation *__hidden, enum APPLICATION_FRAME_CHROME_OPTIONS *, enum APPLICATION_FRAME_CHROME_OPTIONS *))(*(_QWORD *)a3 + 96LL);
  if ( v16 == ApplicationViewOperation::GetChromeOptions )
    ChromeOptions = ApplicationViewOperation::GetChromeOptions(
                      a3,
                      (enum APPLICATION_FRAME_CHROME_OPTIONS *)&v31,
                      (enum APPLICATION_FRAME_CHROME_OPTIONS *)((char *)&v31 + 4));
  else
    ChromeOptions = v16(
                      a3,
                      (enum APPLICATION_FRAME_CHROME_OPTIONS *)&v31,
                      (enum APPLICATION_FRAME_CHROME_OPTIONS *)((char *)&v31 + 4));
  v18 = ChromeOptions >= 0;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  wil::ScopeExit<_lambda_57cab02eed10313f9b501e3d0d1da854_>(&v27);
  v32 = 0LL;
  v35[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
            (__int64)this - 176,
            (int)v35,
            &v32,
            0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
  if ( (First & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x734,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)First,
      v23);
    goto LABEL_36;
  }
  LODWORD(v26) = 1;
  LODWORD(v25) = *((_DWORD *)this + 144);
  v20 = CApplicationManager::_SetViewPositionHelper(
          (CApplicationManager *)((char *)this - 176),
          (__int64)v34,
          (unsigned __int64)v36 & -(__int64)v13,
          (__int64)v33,
          v6,
          v25,
          0LL,
          (struct ISyncIAMEventHandler *)((unsigned __int64)&v31 & -(__int64)v18),
          v26,
          v29,
          (__int64)a2,
          v32);
  First = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x741,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v20,
      v24);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( v28 )
    {
      v28 = 0;
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    }
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  if ( v28 )
  {
    v28 = 0;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  First = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v34);
  return First;
}
