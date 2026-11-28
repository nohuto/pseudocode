/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180416018
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180416390 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9CA8 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@details@0@$$QEAV_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@Z @ 0x1801E4F3C (--$ScopeExit@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6dbbb.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18040B94C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18040B94C.c)
 *     ??1?$ScopeExitFn@V_lambda_c6f5edad736301aadd2a5a02c28c2095_@@@details@wil@@QEAA@XZ @ 0x18040DBDC (--1-$ScopeExitFn@V_lambda_c6f5edad736301aadd2a5a02c28c2095_@@@details@wil@@QEAA@XZ.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180415304 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18041598C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int ViewInfoByToken; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  std::_Ref_count_base *v16[2]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v17; // [rsp+30h] [rbp-69h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v18; // [rsp+38h] [rbp-61h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-59h] BYREF
  int v20; // [rsp+50h] [rbp-49h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v21; // [rsp+58h] [rbp-41h] BYREF
  __int64 v22; // [rsp+60h] [rbp-39h] BYREF
  __int64 value; // [rsp+68h] [rbp-31h] BYREF
  __int128 v24; // [rsp+70h] [rbp-29h] BYREF
  ModalWindowExperienceManager *v25; // [rsp+80h] [rbp-19h]
  __int64 *p_value; // [rsp+88h] [rbp-11h]
  __int64 v27; // [rsp+90h] [rbp-9h]
  _BYTE v28[40]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v29[16]; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v27 = -2LL;
  v21 = a2;
  value = a3.value;
  v18 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v17 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
         &v18,
         &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x538,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_38;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v20);
  *(_OWORD *)v16 = 0LL;
  *(_QWORD *)&v24 = &v21;
  *((_QWORD *)&v24 + 1) = v16;
  v25 = this;
  p_value = &value;
  wil::ScopeExit<_lambda_6dbbbdea2b3872cea62afbeb803e7575_>((__int64)v28, &v24);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)lpCriticalSection);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken((__int64)this, &value, (__int64 *)v16);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    if ( lpCriticalSection[0] )
      LeaveCriticalSection(lpCriticalSection[0]);
    goto LABEL_36;
  }
  *((_DWORD *)v16[0] + 4) = v20;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v16[0],
    (__int64 *)&v18);
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v16[0] + 1) + 104LL))(
         *((_QWORD *)v16[0] + 1),
         v21);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1364LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_36;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v16[0] + 1) + 56LL))(*((_QWORD *)v16[0] + 1), v29);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1367LL;
    goto LABEL_12;
  }
  v22 = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         (_QWORD *)v16[0],
         &v22);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 32LL))(v22, v29);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1371LL;
      goto LABEL_17;
    }
    lpCriticalSection[0] = (LPCRITICAL_SECTION)ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    LODWORD(lpCriticalSection[1]) = 0;
    v24 = *(_OWORD *)lpCriticalSection;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)lpCriticalSection,
      (__int64)this);
    v11 = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION, char *))(*(_QWORD *)v17 + 64LL))(
            v17,
            lpCriticalSection[0],
            (char *)v16[0] + 24);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( this )
        v13 = (char *)this + 96;
      else
        v13 = 0LL;
      v11 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v13, (__int64)v16[0], 1);
      v5 = v11;
      if ( v11 >= 0 )
      {
        if ( this )
          v14 = (char *)this + 96;
        else
          v14 = 0LL;
        v11 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v14, (__int64)v16[0], 4);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v21 + 120LL))(
                  v21,
                  4LL);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v28[32] = 0;
            v5 = 0;
            goto LABEL_34;
          }
          v12 = 1390LL;
        }
        else
        {
          v12 = 1387LL;
        }
      }
      else
      {
        v12 = 1382LL;
      }
    }
    else
    {
      v12 = 1377LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)lpCriticalSection);
    goto LABEL_35;
  }
  v10 = 1370LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_35:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
LABEL_36:
  wil::details::ScopeExitFn<_lambda_c6f5edad736301aadd2a5a02c28c2095_>::~ScopeExitFn<_lambda_c6f5edad736301aadd2a5a02c28c2095_>((__int64)v28);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return v5;
}
