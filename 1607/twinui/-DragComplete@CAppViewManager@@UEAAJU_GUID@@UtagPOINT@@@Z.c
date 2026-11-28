/*
 * XREFs of ?DragComplete@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z @ 0x18029B970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016CA68 (--$As@UIImmersiveApplication@@@-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299D18 (--$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YA.c)
 *     ??$Start@AEAU_GUID@@AEAUtagPOINT@@@DragComplete@CAppViewManagerTelemetry@@SA?AV01@AEAU_GUID@@AEAUtagPOINT@@@Z @ 0x18029A134 (--$Start@AEAU_GUID@@AEAUtagPOINT@@@DragComplete@CAppViewManagerTelemetry@@SA-AV01@AEAU_GUID@@AEA.c)
 *     ??1DragComplete@CAppViewManagerTelemetry@@QEAA@XZ @ 0x18029A9D4 (--1DragComplete@CAppViewManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_beb76a894d0ae0e432907038b695058b_::operator() @ 0x18029AD20 (_lambda_beb76a894d0ae0e432907038b695058b_--operator().c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAppViewManager::DragComplete(CAppViewManager *this, struct _GUID *a2, struct tagPOINT a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  struct IApplicationView **v9; // r9
  int ViewForApplication; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct IApplicationView *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  struct tagPOINT v18; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v20[3]; // [rsp+98h] [rbp-70h] BYREF
  char v21; // [rsp+B0h] [rbp-58h]
  __int64 v22; // [rsp+B8h] [rbp-50h]
  _BYTE v23[320]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v22 = -2LL;
  v18 = a3;
  CAppViewManagerTelemetry::DragComplete::Start<_GUID &,tagPOINT &>(
    (CAppViewManagerTelemetry::DragComplete *)v23,
    a2,
    &v18);
  v15 = 0LL;
  v19[1] = (char *)this - 48;
  v19[2] = a2;
  v19[3] = &v15;
  wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>((__int64)v20, (__int128 *)&v19[1]);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17, CApplicationManagerUtility::g_pIAMGlobals);
  v16 = *a2;
  v5 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, struct IApplicationView **))(**((_QWORD **)this + 16) + 24LL))(
         *((_QWORD *)this + 16),
         &v16,
         &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x381,
      (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v5);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
    goto LABEL_13;
  }
  if ( (_DWORD)v14 )
  {
    *(_QWORD *)&v16.Data1 = 0LL;
    *(struct _GUID *)&v19[1] = *a2;
    v7 = *((_QWORD *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    (*(void (__fastcall **)(__int64, _QWORD *, struct _GUID *))(*(_QWORD *)v7 + 56LL))(v7, &v19[1], &v16);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v16, &v15);
    v8 = *((_QWORD *)this + 16);
    *(struct _GUID *)&v19[1] = *a2;
    (*(void (__fastcall **)(__int64, _QWORD *, __int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, &v19[1], 1LL, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
  if ( v15 )
  {
    *(_QWORD *)&v16.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(&v15, (__int64 *)&v16);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *((IUnknown **)this + 8),
                           *(struct IUnknown **)&v16.Data1,
                           &v14,
                           v9);
    v6 = ViewForApplication;
    if ( ViewForApplication < 0 )
    {
      v11 = (unsigned int)ViewForApplication;
      v12 = 917LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)v11);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_13;
    }
    v17[0] = (RTL_SRWLOCK *)v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v17);
    v17[1] = (RTL_SRWLOCK *)v18;
    v6 = ShellPositionerHelpers::PerformCallbackOnView<_lambda_d40dd3ca7afd17f1282750c69427cf77_>(
           *((IUnknown **)this + 8),
           (__int64)v14,
           (__int64)v17);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v17);
    if ( v6 < 0 )
    {
      v11 = (unsigned int)v6;
      v12 = 929LL;
      goto LABEL_10;
    }
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
      (CAutoSRWExclusiveLock *)v17,
      CApplicationManagerUtility::g_pIAMGlobals);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 544LL))(v15, 0LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  v21 = 0;
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23, 0);
  v6 = 0;
LABEL_13:
  if ( v21 )
  {
    v21 = 0;
    lambda_beb76a894d0ae0e432907038b695058b_::operator()(v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  CAppViewManagerTelemetry::DragComplete::~DragComplete((CAppViewManagerTelemetry::DragComplete *)v23);
  return (unsigned int)v6;
}
