/*
 * XREFs of ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x1800971E0
 * Callers:
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CF10 (-OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007CC10 (-GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FindEx@VCImmersiveAppFinderByHwnd@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0CB8 (--$FindEx@VCImmersiveAppFinderByHwnd@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicationInte.c)
 *     ??$FindEx@VCImmersiveAppFinderByTaskWindow@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByTaskWindow@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0F18 (--$FindEx@VCImmersiveAppFinderByTaskWindow@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10 (-IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019557C (--$FindEx@VCTaskWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@V-$C.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall CImmersiveApp::MatchByWindow(
        _QWORD *a1,
        _QWORD *a2,
        bool (__fastcall *a3)(CTaskWindow *__hidden this, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))
{
  char v3; // r15
  __int64 v6; // rbx
  CTaskWindow *v7; // rcx
  __int64 v8; // rax
  HWND (__fastcall *v9)(CTaskWindow *__hidden); // rax
  __int64 v10; // rbp
  __int64 (__fastcall *v11)(ViewWrapperBase *__hidden, unsigned int *); // rax
  RTL_SRWLOCK *Ptr; // rsi
  HWND (__fastcall *v13)(ViewWrapperBase *__hidden); // rax
  ViewWrapperBase *v14; // rcx
  int v15; // eax
  _QWORD *v16; // rcx
  unsigned __int8 (*v17)(void); // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v19; // rdx
  bool (__fastcall *v20)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // rax
  char IsEqualByView; // al
  bool v22; // bl
  PSRWLOCK SRWLock[11]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF
  ViewWrapperBase *v25; // [rsp+A8h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  v3 = (char)a3;
  SRWLock[2] = 0LL;
  v6 = 0LL;
  if ( a1[34] )
  {
    while ( 1 )
    {
      a3 = CTaskWindow::IsEqualByView;
      v7 = *(CTaskWindow **)(a1[33] + 8 * v6);
      v8 = *(_QWORD *)v7;
      if ( *a2 )
        break;
      v19 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)a2[1];
      v20 = *(bool (__fastcall **)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(v8 + 48);
      if ( v20 == CTaskWindow::IsEqualByView )
        IsEqualByView = CTaskWindow::IsEqualByView(v7, v19);
      else
        IsEqualByView = ((__int64 (__fastcall *)(CTaskWindow *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)))v20)(
                          v7,
                          v19,
                          CTaskWindow::IsEqualByView);
      if ( IsEqualByView )
      {
LABEL_27:
        v15 = 0;
        goto LABEL_16;
      }
LABEL_14:
      if ( (unsigned __int64)++v6 >= a1[34] )
        goto LABEL_15;
    }
    v9 = *(HWND (__fastcall **)(CTaskWindow *__hidden))(v8 + 32);
    if ( v9 != CTaskWindow::GetNativeWindow )
    {
      v10 = ((__int64 (__fastcall *)(CTaskWindow *, _QWORD *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)))v9)(
              v7,
              a2,
              CTaskWindow::IsEqualByView);
      goto LABEL_13;
    }
    v10 = *((_QWORD *)v7 + 4);
    if ( v10 )
      goto LABEL_13;
    v25 = 0LL;
    (***((void (__fastcall ****)(__int64, GUID *, ViewWrapperBase **))v7 + 6))(
      *((_QWORD *)v7 + 6),
      &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
      &v25);
    v11 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v25 + 48LL);
    if ( v11 == ViewWrapperBase::get_ClientWindow )
    {
      Ptr = (RTL_SRWLOCK *)((char *)v25 - 16);
      v13 = *(HWND (__fastcall **)(ViewWrapperBase *__hidden))(*((_QWORD *)v25 - 2) + 208LL);
      if ( v13 == ViewWrapperBase::GetWindow )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(Ptr + 17, SRWLock);
        Ptr = (RTL_SRWLOCK *)Ptr[26].Ptr;
        if ( SRWLock[0] )
          ReleaseSRWLockShared(SRWLock[0]);
      }
      else
      {
        LODWORD(Ptr) = (__int64)v13((ViewWrapperBase *)Ptr);
      }
      LODWORD(v24) = (_DWORD)Ptr;
      if ( !(_DWORD)Ptr )
        goto LABEL_11;
    }
    else
    {
      if ( (int)v11(v25, (unsigned int *)&v24) < 0 )
      {
LABEL_11:
        v14 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v14 + 16LL))(v14);
        }
LABEL_13:
        if ( v10 == *a2 )
          goto LABEL_27;
        goto LABEL_14;
      }
      LODWORD(Ptr) = v24;
    }
    v10 = (int)Ptr;
    goto LABEL_11;
  }
LABEL_15:
  v15 = -2147319765;
LABEL_16:
  if ( v15 < 0 )
  {
    if ( (v3 & 1) == 0
      || (v24 = 0LL,
          v22 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITaskWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::FindEx<CTaskWindowFinder>(
                       a1 + 44,
                       a2,
                       a3,
                       &v25) >= 0,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24),
          !v22) )
    {
      if ( (v3 & 2) == 0 || !*a2 )
        return 0;
      v16 = (_QWORD *)a1[31];
      v17 = *(unsigned __int8 (**)(void))(*v16 + 136LL);
      if ( (char *)v17 == (char *)CFrameApplicationPresentation::IsPresentationLayerWindow )
      {
        if ( *a2 != v16[10] )
          return 0;
      }
      else if ( !v17() )
      {
        return 0;
      }
    }
  }
  return 1;
}
