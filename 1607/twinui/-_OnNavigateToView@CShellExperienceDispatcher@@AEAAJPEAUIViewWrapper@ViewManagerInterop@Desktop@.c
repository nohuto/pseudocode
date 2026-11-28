/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180118480 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@std@@V_lambda_539bedbc07e2bd6d9c6ef58cf829e124_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceListener@@@std@@@std@@@0@V10@0V_lambda_539bedbc07e2bd6d9c6ef58cf829e124_@@@Z @ 0x1800C96A4 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceListener@@@std@@@.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@V_lambda_5a3103284d8da618b14374d88746bb1a_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0V_lambda_5a3103284d8da618b14374d88746bb1a_@@@Z @ 0x1800C9710 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011852C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ?get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DA80 (-get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x180190394 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView_ea_180190394.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v4; // rbx
  HSTRING v5; // rdi
  char v6; // r15
  HSTRING *v7; // r12
  ViewWrapperBase *v8; // rsi
  int (*v9)(ViewWrapperBase *__hidden, HSTRING *); // rax
  int AppUserModelId; // eax
  unsigned int v11; // esi
  HRESULT v12; // eax
  int v13; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  HSTRING v18[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  HSTRING *v21; // [rsp+98h] [rbp+50h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v22; // [rsp+A0h] [rbp+58h] BYREF
  PSRWLOCK SRWLock; // [rsp+A8h] [rbp+60h] BYREF

  v18[1] = (HSTRING)-2LL;
  v4 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 33, &SRWLock);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    &string,
    *((_QWORD *)this + 25),
    *((_QWORD *)this + 26),
    a2);
  v5 = string;
  if ( string == *((HSTRING *)this + 26) )
  {
    v6 = 0;
    goto LABEL_11;
  }
  v6 = 1;
  v7 = (HSTRING *)(string + 2);
  if ( !*((_QWORD *)string + 1) )
  {
    string = 0LL;
    v8 = *(ViewWrapperBase **)v5;
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = *(int (**)(ViewWrapperBase *__hidden, HSTRING *))(*(_QWORD *)v8 + 56LL);
    if ( v9 == ViewWrapperBase::get_AppUserModelId )
      AppUserModelId = ViewWrapperBase::get_AppUserModelId(v8, &string);
    else
      AppUserModelId = ((__int64 (__fastcall *)(ViewWrapperBase *, HSTRING *))v9)(v8, &string);
    v11 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v15 = (unsigned int)AppUserModelId;
      v16 = 743LL;
    }
    else
    {
      std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener>>>,_lambda_539bedbc07e2bd6d9c6ef58cf829e124_>(
        (HSTRING *)&v21,
        *((HSTRING *)this + 22),
        *((HSTRING *)this + 23),
        &string);
      if ( v21 == *((HSTRING **)this + 23) )
        goto LABEL_10;
      std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,_lambda_5a3103284d8da618b14374d88746bb1a_>(
        v18,
        *((HSTRING *)this + 25),
        *((HSTRING *)this + 26),
        &v21);
      if ( v18[0] != *((HSTRING *)this + 26) )
        goto LABEL_10;
      WindowsDeleteString(*v7);
      *v7 = 0LL;
      v12 = WindowsDuplicateString(*v21, (HSTRING *)v5 + 1);
      v11 = v12;
      if ( v12 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=((__int64 *)&v22, (__int64 *)v5);
        *((_BYTE *)v5 + 16) = 1;
        v4 = v22;
LABEL_10:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_11;
      }
      v15 = (unsigned int)v12;
      v16 = 764LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)v15);
    WindowsDeleteString(string);
    string = 0LL;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    goto LABEL_18;
  }
LABEL_11:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !v6 )
  {
    v13 = CShellExperienceDispatcher::_OnViewCreated(this, a2);
    v11 = v13;
    if ( v13 < 0 )
    {
      v17 = 778LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_18;
    }
  }
  if ( v4 )
  {
    v13 = CShellExperienceDispatcher::_NotifyListener(this, v4, 0LL);
    v11 = v13;
    if ( v13 < 0 )
    {
      v17 = 783LL;
      goto LABEL_28;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, v4);
  }
  v11 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v11;
}
