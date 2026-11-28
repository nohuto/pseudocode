/*
 * XREFs of ?IsEqualByHwnd@CImmersiveApp@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180099470
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10 (-IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveApp::IsEqualByHwnd(CImmersiveApp *this, HWND a2, int *a3)
{
  _QWORD *v6; // rbx
  char (__fastcall *v7)(_QWORD *, HWND *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)); // rax
  __int64 v8; // rdi
  CTaskWindow *v9; // rcx
  __int64 v10; // rax
  HWND (__fastcall *v11)(CTaskWindow *__hidden); // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(ViewWrapperBase *__hidden, unsigned int *); // rax
  RTL_SRWLOCK *v14; // rsi
  HWND (__fastcall *v15)(ViewWrapperBase *__hidden); // rax
  PVOID Ptr; // rsi
  ViewWrapperBase *v17; // rcx
  int v18; // eax
  _QWORD *v19; // r8
  bool (__fastcall *v20)(CFrameApplicationPresentation *__hidden, HWND); // rax
  int v21; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v22; // rcx
  bool (__fastcall *v24)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // rax
  bool IsEqualByView; // al
  HWND v26; // [rsp+28h] [rbp-60h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v27; // [rsp+30h] [rbp-58h]
  int v28; // [rsp+90h] [rbp+8h] BYREF
  ViewWrapperBase *v29; // [rsp+98h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+20h]

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v26 = a2;
  v27 = 0LL;
  v6 = (_QWORD *)((char *)this + 8);
  v7 = *(char (__fastcall **)(_QWORD *, HWND *, bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)))(*((_QWORD *)this + 1) + 296LL);
  if ( (char *)v7 != (char *)CImmersiveApp::MatchByWindow )
  {
    if ( v7(
           (_QWORD *)this + 1,
           &v26,
           (bool (__fastcall *)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))2) )
    {
      goto LABEL_25;
    }
LABEL_21:
    v21 = 0;
    goto LABEL_22;
  }
  v31 = 0LL;
  v8 = 0LL;
  if ( !v6[34] )
  {
LABEL_16:
    v18 = -2147319765;
    goto LABEL_17;
  }
  while ( 1 )
  {
    v9 = *(CTaskWindow **)(v6[33] + 8 * v8);
    v10 = *(_QWORD *)v9;
    if ( !v26 )
      break;
    v11 = *(HWND (__fastcall **)(CTaskWindow *__hidden))(v10 + 32);
    if ( v11 != CTaskWindow::GetNativeWindow )
    {
      v12 = ((__int64 (__fastcall *)(CTaskWindow *, _QWORD))v11)(v9, CTaskWindow::IsEqualByView);
      goto LABEL_14;
    }
    v12 = *((_QWORD *)v9 + 4);
    if ( v12 )
      goto LABEL_14;
    v29 = 0LL;
    (***((void (__fastcall ****)(__int64, GUID *, ViewWrapperBase **))v9 + 6))(
      *((_QWORD *)v9 + 6),
      &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
      &v29);
    v13 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v29 + 48LL);
    if ( v13 == ViewWrapperBase::get_ClientWindow )
    {
      v14 = (RTL_SRWLOCK *)((char *)v29 - 16);
      v15 = *(HWND (__fastcall **)(ViewWrapperBase *__hidden))(*((_QWORD *)v29 - 2) + 208LL);
      if ( v15 == ViewWrapperBase::GetWindow )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(v14 + 17, &SRWLock);
        Ptr = v14[26].Ptr;
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
      }
      else
      {
        LODWORD(Ptr) = (__int64)v15((ViewWrapperBase *)((char *)v29 - 16));
      }
      v28 = (int)Ptr;
      if ( !(_DWORD)Ptr )
        goto LABEL_12;
      goto LABEL_11;
    }
    if ( (int)v13(v29, (unsigned int *)&v28) >= 0 )
    {
      LODWORD(Ptr) = v28;
LABEL_11:
      v12 = (int)Ptr;
    }
LABEL_12:
    v17 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v17 + 16LL))(v17);
    }
LABEL_14:
    if ( (HWND)v12 == v26 )
      goto LABEL_29;
LABEL_15:
    if ( (unsigned __int64)++v8 >= v6[34] )
      goto LABEL_16;
  }
  v24 = *(bool (__fastcall **)(CTaskWindow *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(v10 + 48);
  if ( v24 == CTaskWindow::IsEqualByView )
    IsEqualByView = CTaskWindow::IsEqualByView(v9, v27);
  else
    IsEqualByView = v24(v9, v27);
  if ( !IsEqualByView )
    goto LABEL_15;
LABEL_29:
  v18 = 0;
LABEL_17:
  if ( v18 >= 0 )
    goto LABEL_25;
  if ( !v26 )
    goto LABEL_21;
  v19 = (_QWORD *)v6[31];
  v20 = *(bool (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*v19 + 136LL);
  if ( v20 != CFrameApplicationPresentation::IsPresentationLayerWindow )
  {
    if ( v20((CFrameApplicationPresentation *)v6[31], v26) )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v26 != (HWND)v19[10] )
    goto LABEL_21;
LABEL_25:
  v21 = 1;
LABEL_22:
  *a3 = v21;
  v22 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
