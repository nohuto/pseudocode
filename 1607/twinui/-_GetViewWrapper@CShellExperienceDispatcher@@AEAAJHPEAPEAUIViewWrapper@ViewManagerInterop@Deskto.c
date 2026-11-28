/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117868
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x1801181D0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801174CC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a3)
{
  __int64 v5; // r13
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v6; // rdi
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **Ptr; // rbx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **i; // rsi
  __int64 (__fastcall *v9)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ClientWindow; // eax
  __int64 v11; // r14
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v12; // r14
  ViewWrapperBase *v13; // rcx
  bool v14; // bl
  unsigned int v15; // ebx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  ViewWrapperBase *v19; // [rsp+80h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+58h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v22; // [rsp+98h] [rbp+60h]

  *a3 = 0LL;
  v5 = ~a2;
  v6 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 33, &SRWLock);
  Ptr = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)this[26].Ptr;
  for ( i = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)this[25].Ptr; i != Ptr; i += 3 )
  {
    v12 = *i;
    v20 = 0;
    v19 = 0LL;
    if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, ViewWrapperBase **))v12)(
           v12,
           &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
           &v19) < 0
      || ((v9 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v19 + 48LL),
           v9 != ViewWrapperBase::get_ClientWindow)
        ? (ClientWindow = v9(v19, &v20))
        : (ClientWindow = ViewWrapperBase::get_ClientWindow(v19, &v20)),
          ClientWindow < 0) )
    {
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v11 = 0LL;
    }
    else
    {
      v11 = (int)v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    if ( v11 == v5 )
      break;
  }
  if ( i == this[26].Ptr )
  {
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    goto LABEL_22;
  }
  v14 = i[1] == 0LL;
  if ( *i )
  {
    v6 = *i;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*i + 8LL))(*i);
    v22 = v6;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !v14
    || (v17 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v6),
        v15 = v17,
        v17 >= 0) )
  {
    if ( v6 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
    *a3 = v6;
LABEL_22:
    v15 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x485,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v17);
LABEL_23:
  if ( v6 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v15;
}
