/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180106F70
 * Callers:
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCount@CVirtualDesktopManager@@UEAAJPEAI@Z @ 0x180038EA0 (-GetCount@CVirtualDesktopManager@@UEAAJPEAI@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B530 (-GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E4D7C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x180137950 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1801385FC (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180138628 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA?AV12@XZ @ 0x1801386A8 (-TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA-AV12@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1801389C0 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801389C0.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry(CWRLObjectWithGITSite *a1, int a2, int a3)
{
  void **GITSitePtr; // rax
  bool v5; // bl
  void **v6; // rax
  bool v7; // bl
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rbx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int ViewsByZOrder; // eax
  CEnumerableObjectCollection *v12; // rbx
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v14; // eax
  CWinRTApplicationView *v15; // rbx
  __int64 (__fastcall *v16)(CWinRTApplicationView *, LPWSTR *); // rax
  __int64 (__fastcall *v17)(CVirtualDesktopManager *, unsigned int *); // rax
  __int64 v18; // rax
  bool v19[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  CWinRTApplicationView *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct IObjectArray *v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  CVirtualDesktopManager *v27; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v29; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  _QWORD v32[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[320]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v34[320]; // [rsp+320h] [rbp+220h] BYREF

  v25 = a2;
  v22 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v19[0] = 0;
  ppvOut = 0LL;
  v26 = a3;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(a1, (void **)&v20);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v20);
  if ( v5 )
  {
    v9 = (RTL_SRWLOCK *)ppvOut;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
    v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v9->Ptr + 4);
    if ( v10 == CApplicationViewManager::GetViewsByZOrder )
      ViewsByZOrder = CApplicationViewManager::GetViewsByZOrder(v9, &v24);
    else
      ViewsByZOrder = v10(v9, &v24);
    if ( ViewsByZOrder >= 0 && ((int (__fastcall *)(struct IObjectArray *, int *))v24->lpVtbl->GetCount)(v24, &v22) >= 0 )
    {
      v12 = (CEnumerableObjectCollection *)v24;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
      v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL);
      if ( v13 == CEnumerableObjectCollection::GetAt )
        v14 = CEnumerableObjectCollection::GetAt(v12, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v23);
      else
        v14 = v13(v12, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v23);
      if ( v14 >= 0 )
      {
        v15 = v23;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        v16 = *(__int64 (__fastcall **)(CWinRTApplicationView *, LPWSTR *))(*(_QWORD *)v15 + 112LL);
        if ( v16 == CWinRTApplicationView::GetAppUserModelId )
          CWinRTApplicationView::GetAppUserModelId(v15, (LPWSTR *)&v29);
        else
          v16(v15, (LPWSTR *)&v29);
        v20 = 0LL;
        v19[0] = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                        (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))&v23,
                        (__int64 *)&v20) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
  }
  v21 = 0;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&v27);
  v6 = CWRLObjectWithGITSite::_GetGITSitePtr(a1, (void **)&v20);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         (void **)&v27) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v20);
  if ( v7 )
  {
    v17 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, unsigned int *))(*(_QWORD *)v27 + 24LL);
    if ( v17 == CVirtualDesktopManager::GetCount )
      CVirtualDesktopManager::GetCount(v27, &v21);
    else
      v17(v27, &v21);
  }
  if ( *((_BYTE *)a1 + 536) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
    v32[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v32);
    v20 = v29;
    *((_BYTE *)a1 + 536) = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (unsigned int)v33,
      (unsigned int)&v26,
      (unsigned int)&v25,
      (unsigned int)&v22,
      (__int64)&v20,
      (__int64)v19,
      (__int64)&v21);
    v18 = TabletModeControllerTelemetry::TMCSwitchMode::TransferToMember(v33, v34);
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((char *)a1 + 224, v18);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v34);
    *((_BYTE *)a1 + 536) = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v33);
  }
  else
  {
    v20 = v29;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (unsigned int)v32,
      (unsigned int)&v26,
      (unsigned int)&v25,
      (unsigned int)&v22,
      (__int64)&v20,
      (__int64)v19,
      (__int64)&v21);
    v8 = TabletModeControllerTelemetry::TMCSwitchMode::TransferToMember(v32, v33);
    TabletModeControllerTelemetry::TMCSwitchMode::operator=((char *)a1 + 224, v8);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v33);
    *((_BYTE *)a1 + 536) = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v32);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
}
