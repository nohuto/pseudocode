/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18006FF00 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800DA8DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800F5B28 (-GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FCC74 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD0B4 (-InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Exper.c)
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD3AC (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180115810 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180137A70 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180194530 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180194CD0 (-SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF8F0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800DC444 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x1800DF7FC (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180113488 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     StartExperienceManager_CreateInstance @ 0x1801A0CD0 (StartExperienceManager_CreateInstance.c)
 *     CortanaExperienceManager_CreateInstance @ 0x1801A0FA0 (CortanaExperienceManager_CreateInstance.c)
 *     SoftLandingExperienceManager_CreateInstance @ 0x1801A1250 (SoftLandingExperienceManager_CreateInstance.c)
 *     JumpViewExperienceManager_CreateInstance @ 0x1801A1370 (JumpViewExperienceManager_CreateInstance.c)
 *     TestExperienceManager_CreateInstance @ 0x1801A1500 (TestExperienceManager_CreateInstance.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  struct IInspectable **v13; // rax
  struct IInspectable *v14; // rdx
  CTaskWindow *v15; // rcx
  PSRWLOCK v16; // rcx
  struct IInspectable *v17; // rax
  CTaskWindow *v18; // rcx
  void **GITSitePtr; // rax
  __int64 (__fastcall *v21)(_QWORD, CTaskWindow **); // rbx
  int started; // eax
  struct IInspectable **v23; // rax
  __int64 *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  RTL_SRWLOCK *v28; // rcx
  CTaskWindow *v29; // [rsp+20h] [rbp-60h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-58h] BYREF
  INT32 result[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v32; // [rsp+38h] [rbp-48h] BYREF
  struct IInspectable *v33[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v33[1] = (struct IInspectable *)-2LL;
  *a3 = 0LL;
  v6 = this + 4;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 4);
  if ( !LOBYTE(this[3].Ptr) )
  {
    v26 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SRWLock);
    return v26;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    string = 0LL;
    v9 = (const WCHAR *)(&off_1805DB8A0)[v8];
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( v10 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18024521BLL);
    }
    v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
    if ( v11 < 0 )
      goto LABEL_59;
    result[0] = 0;
    v12 = WindowsCompareStringOrdinal(string, a2, result);
    if ( v12 < 0 )
    {
      RaiseException(v12, 1u, 0, 0LL);
LABEL_59:
      RaiseException(v11, 1u, 0, 0LL);
      JUMPOUT(0x180245205LL);
    }
    string = 0LL;
    if ( !result[0] )
      break;
    ++v7;
    v8 += 2LL;
    if ( v8 >= 42 )
    {
      v26 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)0x80070057LL);
      return v26;
    }
  }
  v29 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v6, (__int64)result);
  v13 = ExperienceManagerUtils::AsStrong<IInspectable>(
          (struct IInspectable **)&SRWLock,
          (Microsoft::WRL::Details::WeakReferenceImpl **)&this[v7 + 5]);
  v14 = 0LL;
  if ( v33 != v13 )
  {
    v14 = *v13;
    *v13 = 0LL;
  }
  v15 = v29;
  v29 = (CTaskWindow *)v14;
  if ( v15 )
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v15 + 16LL))(v15);
  v16 = SRWLock;
  if ( SRWLock )
  {
    SRWLock = 0LL;
    (*((void (__fastcall **)(PSRWLOCK))v16->Ptr + 2))(v16);
  }
  if ( *(_QWORD *)result )
  {
    ReleaseSRWLockExclusive(*(PSRWLOCK *)result);
    *(_QWORD *)result = 0LL;
  }
  v17 = (struct IInspectable *)v29;
  if ( v29 )
    goto LABEL_22;
  *(_QWORD *)result = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)&this[-11], &v32);
  v26 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(GITSitePtr, (__int64 *)result);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v32);
  if ( (v26 & 0x80000000) != 0 )
  {
    v27 = 233LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)v26);
LABEL_54:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
    goto LABEL_23;
  }
  v21 = (__int64 (__fastcall *)(_QWORD, CTaskWindow **))*(&off_1805DB8A0 + 2 * v7 + 1);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
  if ( (char *)v21 == (char *)JumpViewExperienceManager_CreateInstance )
  {
    started = JumpViewExperienceManager_CreateInstance(*(_QWORD *)result, &v29);
  }
  else if ( (char *)v21 == (char *)StartExperienceManager_CreateInstance )
  {
    started = StartExperienceManager_CreateInstance(*(_QWORD *)result, &v29);
  }
  else if ( (char *)v21 == (char *)CortanaExperienceManager_CreateInstance )
  {
    started = CortanaExperienceManager_CreateInstance(*(_QWORD *)result, &v29);
  }
  else if ( (char *)v21 == (char *)TestExperienceManager_CreateInstance )
  {
    started = TestExperienceManager_CreateInstance(*(_QWORD *)result, &v29);
  }
  else if ( (char *)v21 == (char *)SoftLandingExperienceManager_CreateInstance )
  {
    started = SoftLandingExperienceManager_CreateInstance(*(_QWORD *)result, &v29);
  }
  else
  {
    started = v21(*(_QWORD *)result, &v29);
  }
  v26 = started;
  if ( started < 0 )
  {
    v27 = 238LL;
    goto LABEL_49;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v6, (__int64)&v32);
  if ( !LOBYTE(this[3].Ptr) )
  {
    v26 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
LABEL_53:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v32);
    goto LABEL_54;
  }
  v23 = ExperienceManagerUtils::AsStrong<IInspectable>(
          v33,
          (Microsoft::WRL::Details::WeakReferenceImpl **)&this[v7 + 5]);
  SRWLock = 0LL;
  if ( &SRWLock != (PSRWLOCK *)v23 )
  {
    SRWLock = (PSRWLOCK)*v23;
    *v23 = 0LL;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)v33);
  if ( SRWLock )
  {
    v28 = (RTL_SRWLOCK *)v29;
    v29 = (CTaskWindow *)SRWLock;
    SRWLock = v28;
    goto LABEL_40;
  }
  v33[0] = (struct IInspectable *)&this[v7 + 5];
  v24 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v33);
  v25 = Microsoft::WRL::AsWeak<IInspectable>(v29, (IUnknown_vtbl **)v24);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v25);
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
    goto LABEL_53;
  }
LABEL_40:
  ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)result);
  v17 = (struct IInspectable *)v29;
LABEL_22:
  v29 = 0LL;
  *a3 = v17;
  v26 = 0;
LABEL_23:
  if ( v29 )
  {
    SRWLock = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
    (**(void (__fastcall ***)(CTaskWindow *, GUID *, PSRWLOCK *))v29)(
      v29,
      &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
      &SRWLock);
    if ( SRWLock )
      (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
  }
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v26;
}
