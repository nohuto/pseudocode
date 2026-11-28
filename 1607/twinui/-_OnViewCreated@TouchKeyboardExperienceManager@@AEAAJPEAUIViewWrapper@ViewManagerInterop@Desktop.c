/*
 * XREFs of ?_OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18041B990
 * Callers:
 *     ?_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18041BC60 (-_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VTouchKeyboardExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVTouchKeyboardExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x180419D24 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_180419D24.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::_OnViewCreated(
        TouchKeyboardExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v14; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15; // [rsp+30h] [rbp-21h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-11h] BYREF
  __int128 v18; // [rsp+48h] [rbp-9h] BYREF
  _QWORD *v19; // [rsp+58h] [rbp+7h] BYREF
  char v20; // [rsp+60h] [rbp+Fh]
  _BYTE v21[8]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v22; // [rsp+70h] [rbp+1Fh]
  __int128 v23; // [rsp+78h] [rbp+27h]
  _BYTE v24[16]; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v22 = -2LL;
  v16 = a2;
  v14 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
  v15 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
         &v14,
         &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C5,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_26;
  }
  if ( !*((_QWORD *)this + 39) )
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=((__int64 *)this + 39, (__int64 *)&v14);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 48LL))(v15, v21);
  *(_QWORD *)&v18 = &v16;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v19, &v18);
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)this + 40) + 104LL))(
         *((_QWORD *)this + 40),
         v16);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 40) + 56LL))(*((_QWORD *)this + 40), v24);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 985LL;
      goto LABEL_9;
    }
    v17 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           &v14,
           &v17);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 988LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      goto LABEL_23;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v24);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 989LL;
      goto LABEL_14;
    }
    *(_QWORD *)&v18 = TouchKeyboardExperienceManager::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v18) = 0;
    v23 = v18;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,TouchKeyboardExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)&v18,
      (__int64)this);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v15 + 64LL))(v15, v18, (char *)this + 328);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v16 + 120LL))(
              v16,
              4LL);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v20 = 0;
        v5 = 0;
        goto LABEL_21;
      }
      v11 = 998LL;
    }
    else
    {
      v11 = 995LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_22;
  }
  v7 = 982LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  if ( v20 )
  {
    v20 = 0;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v19 + 120LL))(*v19, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D3,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return v5;
}
