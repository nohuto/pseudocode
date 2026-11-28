/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180470928
 * Callers:
 *     _lambda_65407e895ccb6cddf875494692f3df19_::operator() @ 0x18046FA1C (_lambda_65407e895ccb6cddf875494692f3df19_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EE7C (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EEC0 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EF04 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EF48 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  CTaskWindow *v2; // rbx
  int LastError; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  HANDLE v11; // rbx
  HANDLE CurrentProcess; // rax
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-59h] BYREF
  __int64 v29; // [rsp+48h] [rbp-51h] BYREF
  __int64 v30; // [rsp+50h] [rbp-49h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+58h] [rbp-41h] BYREF
  __int64 v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 v33; // [rsp+68h] [rbp-31h] BYREF
  __int64 v34; // [rsp+70h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-21h] BYREF
  __int128 v36; // [rsp+80h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+90h] [rbp-9h] BYREF
  __int64 v38; // [rsp+98h] [rbp-1h] BYREF
  int v39[2]; // [rsp+A0h] [rbp+7h] BYREF
  CTaskWindow *v40; // [rsp+A8h] [rbp+Fh] BYREF
  HANDLE hSourceHandle[8]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v43; // [rsp+100h] [rbp+67h] BYREF
  __int64 v44; // [rsp+108h] [rbp+6Fh] BYREF
  CDCompAbstractThumbnail *v45; // [rsp+110h] [rbp+77h] BYREF
  __int64 v46; // [rsp+118h] [rbp+7Fh] BYREF

  hSourceHandle[1] = (HANDLE)-2LL;
  v40 = (CTaskWindow *)*((_QWORD *)this + 29);
  v2 = v40;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v40);
  if ( v2 )
  {
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v4 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v2)(
           v2,
           &GUID_dd40e2fc_ed09_4dbc_b1c0_8b23386992fa,
           &v44);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_61;
    }
    v33 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (_QWORD *)this + 28,
           &v33);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_60;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v6 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v2)(
           v2,
           &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b,
           &v32);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_59;
    }
    hTargetProcessHandle = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v32 + 32LL))(
           v32,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 193LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v8);
      goto LABEL_57;
    }
    v36 = *(_OWORD *)((char *)this + 172);
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE *))(*(_QWORD *)v33 + 48LL))(v33, &v36, hSourceHandle);
    LastError = v10;
    if ( v10 < 0 )
    {
      v8 = (unsigned int)v10;
      v9 = 196LL;
      goto LABEL_17;
    }
    v11 = hSourceHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v11, hTargetProcessHandle, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xCC,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v13);
LABEL_57:
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hTargetProcessHandle);
      goto LABEL_58;
    }
    v36 = *(_OWORD *)((char *)this + 172);
    LastError = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE))(*(_QWORD *)v44 + 56LL))(
                  v44,
                  &v36,
                  TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastError < 0 )
    {
      v8 = (unsigned int)LastError;
      v9 = 218LL;
      goto LABEL_17;
    }
    v43 = 0;
    v38 = 0LL;
    v30 = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (_QWORD *)this + 30,
            &v30);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 225LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_57;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 48LL))(v30, &v43);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 226LL;
      goto LABEL_28;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 56LL))(v30, &v38);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 227LL;
      goto LABEL_28;
    }
    *(_QWORD *)v39 = 0LL;
    v36 = *(_OWORD *)((char *)this + 172);
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *))(*(_QWORD *)v44 + 64LL))(
            v44,
            &v36,
            v43,
            v38,
            v39);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 231LL;
      goto LABEL_28;
    }
    v36 = *(_OWORD *)((char *)this + 172);
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v33 + 80LL))(v33, &v36, *(_QWORD *)v39);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 232LL;
      goto LABEL_28;
    }
    v35 = 0LL;
    v16 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (_QWORD *)this + 30,
            &v35);
    LastError = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_56;
    }
    v29 = 0LL;
    v17 = v35;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 72LL))(v17, &v29);
    LastError = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_55;
    }
    v28 = 0LL;
    v19 = *((_QWORD *)this + 30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v19 + 48LL))(
            v19,
            &v28);
    LastError = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_54;
    }
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v21 = (**v28)(v28, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v46);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_53;
    }
    v45 = 0LL;
    v22 = v46;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
    v23 = (*(__int64 (__fastcall **)(__int64, CDCompAbstractThumbnail **))(*(_QWORD *)v22 + 24LL))(v22, &v45);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 248LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v23);
LABEL_51:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
      goto LABEL_52;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 41);
    v23 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, char *))v45)(
            v45,
            &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
            (char *)this + 328);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 249LL;
      goto LABEL_43;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 26) + 128LL))(
            *((_QWORD *)this + 26),
            *((_QWORD *)this + 41),
            1LL);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 250LL;
      goto LABEL_43;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31));
    v34 = 0LL;
    v25 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (_QWORD *)this + 45,
            &v34);
    LastError = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 40LL))(v34, v29);
      LastError = v25;
      if ( v25 >= 0 )
      {
        *((_BYTE *)this + 192) = 1;
        LastError = 0;
        goto LABEL_50;
      }
      v26 = 258LL;
    }
    else
    {
      v26 = 257LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_51;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB1,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_61:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v40);
  return (unsigned int)LastError;
}
