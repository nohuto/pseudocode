/*
 * XREFs of ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x180369788
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036B600 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?PopulateDelayLoadedContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@PEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18036BC20 (-PopulateDelayLoadedContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@PEAUIContact@Contac.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368760 (--$Start@$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$WrapWithTask@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x180368958 (--$WrapWithTask@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@Z @ 0x1803689A4 (--$WrapWithTask@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x180368DF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_ @ 0x180368E1C (_lambda_258955e7fbcf9cf5f77188523172bb4c_--__lambda_258955e7fbcf9cf5f77188523172bb4c_.c)
 *     _lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_ @ 0x180368E4C (_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_--__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x180369154 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?CopyContactCardOptions@CQuickConnectExperienceManager@@AEAAJPEAUIContactCardOptions@Contacts@ApplicationModel@Windows@@PEAPEAU2345@@Z @ 0x180369CDC (-CopyContactCardOptions@CQuickConnectExperienceManager@@AEAAJPEAUIContactCardOptions@Contacts@Ap.c)
 *     ?Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA?AV12@XZ @ 0x18036C3EC (-Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036CB34 (-Stop@-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CQuickConnectExperienceManager::CheckAndPopulateContact(CQuickConnectExperienceManager *this)
{
  __int64 v2; // rbx
  __int64 *v3; // r15
  __int64 v4; // rdi
  char v5; // r12
  CQuickConnectExperienceManager *v6; // rcx
  int v7; // eax
  HRESULT v8; // esi
  __int64 *v9; // rax
  __int64 *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 *v13; // rax
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactCardOptions *v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  char *v18[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactCardOptions *v21; // [rsp+78h] [rbp-90h] BYREF
  char v22; // [rsp+80h] [rbp-88h]
  _BYTE v23[320]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v24[320]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v25[320]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v18[1] = (char *)-2LL;
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Start<>((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v25);
  v2 = *((_QWORD *)this + 41);
  if ( !v2 )
    goto LABEL_23;
  v3 = (__int64 *)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
LABEL_13:
    if ( *((_BYTE *)this + 372) )
    {
      v10 = (__int64 *)((char *)this + 376);
      if ( *((_QWORD *)this + 47) )
      {
        v11 = *((_QWORD *)this + 41);
        v17 = v11;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v12 = *v10;
        v15 = *v10;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(v25, v24);
        v19 = v11;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v20 = v12;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
          (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)&v21,
          (const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
        v13 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_258955e7fbcf9cf5f77188523172bb4c_>(v18, &v19);
        v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, (unsigned int)this, 0, *v13, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v18);
        lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_(&v19);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x424,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
            (const char *)(unsigned int)v8);
          QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
LABEL_23:
    wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
    v8 = 0;
    goto LABEL_24;
  }
  v17 = *((_QWORD *)this + 41);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v4 = *v3;
  v15 = *v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
  v5 = *((_BYTE *)this + 372);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = CQuickConnectExperienceManager::CopyContactCardOptions(
         v6,
         *((struct Windows::ApplicationModel::Contacts::IContactCardOptions **)this + 43),
         &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(v25, v24);
    v19 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v20 = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
    v21 = v16;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
    v22 = v5;
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
      (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v23,
      (const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
    v9 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_>(
           (__int64 *)v18,
           (__int64)&v19);
    v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, (unsigned int)this, 0, *v9, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v18);
    lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_(&v19);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x407,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F3,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_24:
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v25);
  return (unsigned int)v8;
}
