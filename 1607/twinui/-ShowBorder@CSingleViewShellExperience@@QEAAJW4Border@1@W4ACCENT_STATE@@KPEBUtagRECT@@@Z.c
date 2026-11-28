/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180112704
 * Callers:
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800520A0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x1800F4A54 (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180365E50 (-OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180366290 (-OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1803705E0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376660 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18037765C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18037E5A0 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18037F1EC (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18039F810 (-OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowBorder(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  int (__fastcall ***v8)(_QWORD, GUID *, ViewWrapperBase **); // rbx
  __int64 (__fastcall *v9)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ClientWindow; // eax
  __int64 v11; // rbx
  int v12; // eax
  const char *v13; // r9
  ViewWrapperBase *v15; // rcx
  int updated; // eax
  ViewWrapperBase *v17; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-48h] BYREF
  int v19; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-38h]
  int v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  _QWORD v23[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v22 = -2LL;
  v8 = *(int (__fastcall ****)(_QWORD, GUID *, ViewWrapperBase **))(a1 + 32);
  if ( v8 )
  {
    v17 = 0LL;
    if ( (**v8)(v8, &GUID_05e09815_e232_4cf4_8f2a_e5565368f312, &v17) < 0
      || ((v9 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v17 + 48LL),
           v9 != ViewWrapperBase::get_ClientWindow)
        ? (ClientWindow = v9(v17, &v18))
        : (ClientWindow = ViewWrapperBase::get_ClientWindow(v17, &v18)),
          ClientWindow < 0) )
    {
      v15 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v11 = 0LL;
    }
    else
    {
      v11 = (int)v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    v23[0] = a3;
    v12 = 1024;
    v23[1] = a4;
    if ( a5 )
      v12 = 3584;
    HIDWORD(v23[0]) = v12;
    if ( (a2 & 1) != 0 )
    {
      v12 |= 0x20u;
      HIDWORD(v23[0]) = v12;
    }
    if ( (a2 & 2) != 0 )
    {
      v12 |= 0x40u;
      HIDWORD(v23[0]) = v12;
    }
    if ( (a2 & 4) != 0 )
    {
      v12 |= 0x80u;
      HIDWORD(v23[0]) = v12;
    }
    if ( (a2 & 8) != 0 )
      HIDWORD(v23[0]) = v12 | 0x100;
    v19 = 19;
    v20 = v23;
    v21 = 16;
    if ( !(unsigned int)SetWindowCompositionAttribute(v11, &v19) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x290,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v13);
    if ( a5 )
    {
      updated = DwmpUpdateAccentBlurRect(v11, a5);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x294,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)updated);
    }
  }
  return 0LL;
}
