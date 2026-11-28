/*
 * XREFs of ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180421EA4
 * Callers:
 *     ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180422980 (-_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VMsaWindowManagerImpl@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVMsaWindowManagerImpl@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18041EA8C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18041EA8C.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x1804219B4 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 *     ?_FindUnassociatedMonitorViewMonitorInfo@MsaWindowManagerImpl@@AEAAJPEA_K@Z @ 0x180421B48 (-_FindUnassociatedMonitorViewMonitorInfo@MsaWindowManagerImpl@@AEAAJPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MsaWindowManagerImpl::_OnAnnotationWindowCreated(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int UnassociatedMonitorViewMonitorInfo; // eax
  int v8; // r14d
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-49h] BYREF
  int v19; // [rsp+30h] [rbp-41h] BYREF
  __int64 v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 v22[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h]
  __int128 v24; // [rsp+68h] [rbp-9h]
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v23 = -2LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
           a2,
           &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
           &v20);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B4,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      goto LABEL_32;
    }
    v18 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v25);
    UnassociatedMonitorViewMonitorInfo = MsaWindowManagerImpl::_FindUnassociatedMonitorViewMonitorInfo(this, v22);
    v8 = UnassociatedMonitorViewMonitorInfo;
    v9 = v22[0];
    if ( UnassociatedMonitorViewMonitorInfo < 0 )
    {
      if ( UnassociatedMonitorViewMonitorInfo == -2147023728 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 120LL))(
          a2,
          0LL);
        goto LABEL_29;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(
             v10,
             *(unsigned int *)(*((_QWORD *)this + 27) + 24 * v9 + 8),
             &v18) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v11 = *((_QWORD *)this + 18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v12 = (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 56LL))(
                v11,
                *(unsigned int *)(*((_QWORD *)this + 27) + 24 * v9 + 8),
                &v18);
        v13 = 454LL;
LABEL_15:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v12);
        goto LABEL_29;
      }
      v22[0] = (unsigned __int64)MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged;
      LODWORD(v22[1]) = 0;
      v24 = *(_OWORD *)v22;
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,MsaWindowManagerImpl,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
        (volatile int **)v22,
        (__int64)this);
      if ( (*(int (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v21 + 64LL))(
             v21,
             v22[0],
             *((_QWORD *)this + 27) + 16LL + 24 * v9) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v21 + 64LL))(
                v21,
                v22[0],
                *((_QWORD *)this + 27) + 16LL + 24 * v9);
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x1CF,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)v22);
LABEL_29:
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
        goto LABEL_30;
      }
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(*((_QWORD *)this + 27) + 24 * v9), (__int64)a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)v22);
    }
    if ( v8 < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v12 = (unsigned int)v8;
      v13 = 474LL;
      goto LABEL_15;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
    v19 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v19) >= 0 )
    {
      if ( !v19 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v25);
        MsaWindowManagerImpl::_CleanAndRemoveView(this, v9);
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 120LL))(
          a2,
          0LL);
        goto LABEL_29;
      }
      if ( (*(int (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v18 + 72LL))(v18, v25) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v20 + 32LL))(v20, v25) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, 7LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
                   a2,
                   4LL) >= 0 )
            {
LABEL_30:
              v5 = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              goto LABEL_31;
            }
            MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
            v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
                    a2,
                    4LL);
            v16 = 494LL;
          }
          else
          {
            MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
            v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, 7LL);
            v16 = 491LL;
          }
        }
        else
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v15 = (*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v20 + 32LL))(v20, v25);
          v16 = 487LL;
        }
      }
      else
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v15 = (*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v18 + 72LL))(v18, v25);
        v16 = 484LL;
      }
    }
    else
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v19);
      v16 = 479LL;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v15);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B1,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v5;
}
