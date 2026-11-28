/*
 * XREFs of ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z @ 0x1800BC024
 * Callers:
 *     ??$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCFrameApplicationPresentation@@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Z @ 0x180187824 (--$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvid.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076AA0 (-PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30 (-IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z.c)
 *     ??$_AddTaskToQueue@V_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@CFrameApplicationPresentation@@AEAAJV_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@Z @ 0x1800BB080 (--$_AddTaskToQueue@V_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@CFrameApplicationPresentation@@A.c)
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BDDA0 (-GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE2AC (--1-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetFrame@CApplicationFrameService@@UEAAJPEBGKPEAPEAUIApplicationFrameProxy@@@Z @ 0x180105140 (-GetFrame@CApplicationFrameService@@UEAAJPEBGKPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017BA50 (--4-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Start@AEAPEBG@Initialization@CFramePresentationTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18018838C (--$Start@AEAPEBG@Initialization@CFramePresentationTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sdd @ 0x180293548 (WPP_SF_Sdd.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFrameApplicationPresentation::RuntimeClassInitialize(
        CFrameApplicationPresentation *this,
        struct IIAMServiceProvider *a2,
        unsigned int a3,
        char a4,
        struct IIAMServiceProvider *a5,
        struct IImmersiveApplicationInternal *a6)
{
  bool v10; // di
  __int64 (__fastcall *v11)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // eax
  int v13; // ebx
  CApplicationFrameService *v14; // rbx
  int (*v15)(CApplicationFrameService *__hidden, const unsigned __int16 *, unsigned int, struct IApplicationFrameProxy **); // rax
  int Frame; // eax
  __int64 (__fastcall *v17)(CApplicationFrameWrapper *__hidden, HWND *); // rax
  int FrameWindow; // eax
  __int64 (__fastcall *v19)(_BYTE *, int); // rax
  int IsQuirkEnabled; // eax
  _BYTE *pvAttribute; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationFrameProxy *v23; // [rsp+38h] [rbp-C8h] BYREF
  CApplicationFrameService *v24; // [rsp+40h] [rbp-C0h] BYREF
  struct IIAMServiceProvider *v25; // [rsp+48h] [rbp-B8h] BYREF
  HWND hwnd; // [rsp+50h] [rbp-B0h] BYREF
  struct IIAMServiceProvider *v27; // [rsp+58h] [rbp-A8h] BYREF
  CFrameApplicationPresentation *v28; // [rsp+60h] [rbp-A0h] BYREF
  struct IIAMServiceProvider *v29; // [rsp+68h] [rbp-98h] BYREF
  bool v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  CFrameApplicationPresentation **v32; // [rsp+80h] [rbp-80h]
  _QWORD v33[40]; // [rsp+90h] [rbp-70h] BYREF

  v31 = -2LL;
  v25 = a2;
  CFramePresentationTelemetry::Initialization::Start<unsigned short const * &>((CFramePresentationTelemetry::Initialization *)v33);
  *((_BYTE *)this + 45) = a4;
  v27 = a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v27);
  v10 = 0;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v11 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)a5 + 24LL);
  if ( v11 == CApplicationManager::PrivateQueryService )
    Service = CApplicationManager::PrivateQueryService(
                a5,
                &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
                &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
                (void **)&v24);
  else
    Service = v11(
                a5,
                &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
                &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
                (void **)&v24);
  v13 = Service;
  if ( Service >= 0 )
  {
    v23 = 0LL;
    v14 = v24;
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v23);
    v15 = *(int (**)(CApplicationFrameService *__hidden, const unsigned __int16 *, unsigned int, struct IApplicationFrameProxy **))(*(_QWORD *)v14 + 72LL);
    if ( v15 == CApplicationFrameService::GetFrame )
      Frame = CApplicationFrameService::GetFrame(v14, (const unsigned __int16 *)a2, a3, &v23);
    else
      Frame = ((__int64 (__fastcall *)(CApplicationFrameService *, struct IIAMServiceProvider *, _QWORD, struct IApplicationFrameProxy **))v15)(
                v14,
                a2,
                a3,
                &v23);
    v13 = Frame;
    if ( Frame < 0 )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), a3);
    }
    else
    {
      v17 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND *))(*(_QWORD *)v23 + 24LL);
      if ( v17 == CApplicationFrameWrapper::GetFrameWindow )
        FrameWindow = CApplicationFrameWrapper::GetFrameWindow(v23, &hwnd);
      else
        FrameWindow = v17(v23, &hwnd);
      v13 = FrameWindow;
      if ( FrameWindow >= 0 )
      {
        if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr)
          && DwmGetWindowAttribute(hwnd, 0xEu, &pvAttribute, 4u) >= 0 )
        {
          *((_BYTE *)this + 44) = (~(_BYTE)pvAttribute & 2) != 0;
        }
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char *)this + 152,
                a2,
                -1LL);
        if ( v13 >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationFrameProxy>::operator=((char *)this + 72, &v23);
          *((_QWORD *)this + 10) = hwnd;
          *((_QWORD *)this + 22) = a6;
          v25 = a5;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
          pvAttribute = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, _BYTE **))this + 22))(
                 *((_QWORD *)this + 22),
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &pvAttribute) >= 0 )
          {
            v19 = *(__int64 (__fastcall **)(_BYTE *, int))(*(_QWORD *)pvAttribute + 328LL);
            if ( v19 == CImmersiveApp::IsQuirkEnabled )
              IsQuirkEnabled = CImmersiveApp::IsQuirkEnabled(pvAttribute, 6);
            else
              IsQuirkEnabled = v19(pvAttribute, 6);
            v10 = IsQuirkEnabled == 0;
          }
          v32 = &v28;
          v28 = this;
          v29 = a5;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v29);
          v30 = v10;
          v13 = CFrameApplicationPresentation::_AddTaskToQueue<_lambda_a5c2f9757d42becb7fc0bd2f77561c51_>(
                  this,
                  (__int64)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        }
      }
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v23);
  }
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 2), a3, *((_DWORD *)this + 10));
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v33,
    (unsigned int)v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v33[0] = &CFramePresentationTelemetry::Initialization::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v33);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v33);
  return (unsigned int)v13;
}
