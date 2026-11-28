/*
 * XREFs of ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z @ 0x1800EF920
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Z @ 0x1800ED080 (-PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV-$ComPtr@UIClassicWindo.c)
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@@Z @ 0x1800ED1E0 (-_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z @ 0x1800F1850 (-IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z.c)
 *     ??$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindow@@@12@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Z @ 0x1800F3CA8 (--$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CClassicWindowManager::HandleActivation(CClassicWindowManager *this, HWND a2, char a3)
{
  CClassicWindowManager *v6; // r12
  char *v7; // r14
  int v8; // ebx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  signed int CurrentApartmentId; // edi
  CClassicWindow *v13; // rcx
  bool (__fastcall *v14)(CClassicWindow *__hidden, HWND); // rax
  __int64 v16; // rbx
  int v17; // esi
  volatile int *v18; // rdx
  void *v19; // r8
  _QWORD *v20; // rcx
  __int64 (__fastcall *v21)(_QWORD *, __int64 *, void *); // rax
  int v22; // eax
  __int64 v23; // rcx
  int cchValue; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v27[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  HWND v30; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  signed int v32; // [rsp+78h] [rbp-90h]
  WCHAR Filename[264]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v31[1] = -2LL;
  v6 = (CClassicWindowManager *)((char *)this - 56);
  if ( this == (CClassicWindowManager *)56 )
    v7 = 0LL;
  else
    v7 = (char *)this + 64;
  v31[2] = v7;
  v8 = *((_DWORD *)v7 + 11);
  if ( v8 != 2 )
  {
    v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_16;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        goto LABEL_23;
      }
      v10 = 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else
    {
      v10 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v10 != 1 )
      goto LABEL_23;
    if ( v8 == 1 )
    {
      v11 = IsAppCompatModeEnabled(16LL);
      v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v11 )
        v9 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v9;
LABEL_16:
      if ( v9 != 1 )
        goto LABEL_23;
    }
  }
  if ( *((_DWORD *)v7 + 10) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v27);
    if ( CurrentApartmentId >= 0 && v27[0] != *((_DWORD *)v7 + 10) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        cchValue);
      goto LABEL_24;
    }
  }
LABEL_23:
  CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
LABEL_24:
  v32 = CurrentApartmentId;
  v26 = 0LL;
  if ( !a3 )
    goto LABEL_43;
  if ( GetShellWindow() == a2 )
  {
    v13 = (CClassicWindow *)**((_QWORD **)this + 15);
    v14 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v13 + 192LL);
    if ( v14 == CClassicWindow::IsEqualByHWND ? CClassicWindow::IsEqualByHWND(v13, a2) : v14(v13, a2) )
      goto LABEL_43;
  }
  v27[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = a2;
  v26 = 0LL;
  Microsoft::WRL::Details::Make<CClassicWindow,HWND__ * &,IClassicWindow * &,IImmersiveMonitor * &,enum CLASSIC_WINDOW_STATE &>(
    (unsigned int)v31,
    (unsigned int)&v30,
    (unsigned int)&v29,
    (unsigned int)&v28,
    (__int64)v27);
  v16 = v31[0];
  if ( !v31[0] )
  {
    v17 = -2147024882;
    goto LABEL_44;
  }
  v26 = 0LL;
  if ( InlineIsEqualGUID(&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee) )
  {
    v26 = v16;
    v17 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  }
  else
  {
    v17 = -2147467262;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v16 + 12), v18) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 216LL))(v16, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  if ( v17 >= 0 )
  {
    v20 = (_QWORD *)((char *)this + 112);
    v21 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, void *))(*((_QWORD *)this + 14) + 8LL);
    v22 = v21 == CClassicWindowActivationBasedCollection::PositionNewCreatedApp
        ? CClassicWindowActivationBasedCollection::PositionNewCreatedApp(v20, &v26, v19)
        : ((__int64 (__fastcall *)(_QWORD *, __int64 *))v21)(v20, &v26);
    v17 = v22;
    if ( v22 >= 0 )
LABEL_43:
      v17 = CClassicWindowManager::_HandleActivation(v6, a2);
  }
LABEL_44:
  v23 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return (unsigned int)v17;
}
