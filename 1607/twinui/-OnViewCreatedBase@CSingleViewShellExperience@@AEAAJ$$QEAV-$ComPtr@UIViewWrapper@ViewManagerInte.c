/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18011112C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180111270 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x180043F50 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18004B480 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9CA8 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800DB0D0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7EA0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FBAB0 (-OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1801128A4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?SetWindowBand@ViewWrapperBase@@UEAAJK@Z @ 0x18011C7C0 (-SetWindowBand@ViewWrapperBase@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(struct CSingleViewShellExperience *a1, __int64 *a2)
{
  __int64 *v2; // rsi
  int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  ViewWrapperBase *v8; // rcx
  int (*v9)(ViewWrapperBase *__hidden, unsigned int); // rax
  int v10; // eax
  _TP_TIMER **v11; // rcx
  __int64 (__fastcall *v12)(ExperienceManagerUtils **, struct CSingleViewShellExperience *); // rax
  int v13; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  int v17; // edi
  int v18; // r14d
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  int v22; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)a1 + 32);
  if ( *((_QWORD *)a1 + 4) )
  {
    v17 = *((_DWORD *)a1 + 18);
    v18 = *((_DWORD *)a1 + 19);
    *((_DWORD *)a1 + 18) = 0;
    *((_DWORD *)a1 + 19) = 0;
    v19 = CSingleViewShellExperience::DestroyView(a1);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x206,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v19);
    *((_DWORD *)a1 + 18) = v17;
    *((_DWORD *)a1 + 19) = v18;
  }
  v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         a2,
         (__int64 *)a1 + 3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = (unsigned int)v5;
    v15 = 524LL;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::operator=(v2, a2);
  if ( *((_DWORD *)a1 + 18) == 2 )
  {
    v6 = -2147023673;
LABEL_32:
    v22 = CSingleViewShellExperience::DestroyView(a1);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x238,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v22);
    *((_DWORD *)a1 + 18) = 0;
    *((_DWORD *)a1 + 19) = 0;
    CSingleViewShellExperience::ResetViews(a1);
    v15 = 573LL;
    goto LABEL_17;
  }
  v7 = *((_DWORD *)a1 + 17);
  if ( v7 )
  {
    v8 = (ViewWrapperBase *)*((_QWORD *)a1 + 3);
    v9 = *(int (**)(ViewWrapperBase *__hidden, unsigned int))(*(_QWORD *)v8 + 40LL);
    v10 = v9 == ViewWrapperBase::SetWindowBand ? ViewWrapperBase::SetWindowBand(v8, v7) : ((__int64 (*)(void))v9)();
    v6 = v10;
    if ( v10 < 0 )
    {
      v15 = 540LL;
      goto LABEL_17;
    }
  }
  if ( *((_BYTE *)a1 + 61) )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)a1 + 20, *v2);
    LOBYTE(v20) = *((_BYTE *)a1 + 61);
    v21 = (*(__int64 (__fastcall **)(_QWORD, struct CSingleViewShellExperience *, __int64))(**((_QWORD **)a1 + 11) + 96LL))(
            *((_QWORD *)a1 + 11),
            a1,
            v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x227,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v21);
  }
  if ( !*v2 )
  {
    v6 = -2147023673;
    v15 = 562LL;
LABEL_17:
    v16 = v6;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v16);
    return v6;
  }
  v11 = (_TP_TIMER **)*((_QWORD *)a1 + 11);
  v12 = *(__int64 (__fastcall **)(ExperienceManagerUtils **, struct CSingleViewShellExperience *))*v11;
  if ( v12 == CCortanaExperienceManager::OnViewCreated )
  {
    v13 = CCortanaExperienceManager::OnViewCreated(v11, a1);
  }
  else if ( (char *)v12 == (char *)CHostExperienceManager::OnViewCreated )
  {
    v13 = CHostExperienceManager::OnViewCreated((CHostExperienceManager *)v11, a1);
  }
  else if ( v12 == CStartExperienceManager::OnViewCreated )
  {
    v13 = CStartExperienceManager::OnViewCreated(v11, a1);
  }
  else
  {
    v13 = v12(v11, a1);
  }
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_32;
  }
  return v6;
}
