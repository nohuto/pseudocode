/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180071750
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180066378 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, char a2)
{
  void **v2; // rbx
  __int64 v4; // rcx
  bool v5; // si
  IUnknown *v7; // rcx
  int (*v8)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *); // rax
  HRESULT Service; // eax
  int v10; // ebx
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(FullScreenPositioner *__hidden, int *); // rax
  void *v13; // rcx
  char v14; // bl
  NTSTATUS v15; // eax
  signed int v16; // eax
  __int64 v17; // rdx
  TabletModeHelpers *v18; // rcx
  __int64 v19; // r8
  bool v20; // sf
  char v21; // si
  bool v22; // zf
  unsigned int v23; // eax
  int v25; // eax
  int TypeId; // [rsp+20h] [rbp-38h]
  int TypeIda; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BOOL CallbackContext; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *ChangeStamp; // [rsp+70h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+20h] BYREF

  v2 = (void **)((char *)this + 96);
  v4 = *((_QWORD *)this + 12);
  v5 = 0;
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         v2) >= 0 )
  {
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v7,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) < 0 )
      goto LABEL_12;
    v8 = *(int (**)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)*v2 + 24LL);
    if ( v8 == CFullScreenManager::HasFullScreenApp )
    {
      CallbackContext = 0;
      ChangeStamp = 0LL;
      Service = IUnknown_QueryService(
                  (IUnknown *)ppvOut,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  (void **)&ChangeStamp);
      v10 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)Service,
          TypeId);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&ChangeStamp);
      }
      else
      {
        v11 = ChangeStamp;
        v12 = *(__int64 (__fastcall **)(FullScreenPositioner *__hidden, int *))(*ChangeStamp + 56LL);
        if ( v12 == FullScreenPositioner::HasFullScreenViewVisible )
        {
          CallbackContext = ChangeStamp[12] != 0LL;
          goto LABEL_9;
        }
        v25 = v12((FullScreenPositioner *)ChangeStamp, &CallbackContext);
        v10 = v25;
        if ( v25 >= 0 )
        {
          v11 = ChangeStamp;
LABEL_9:
          if ( v11 )
          {
            ChangeStamp = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
          }
          goto LABEL_11;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)v25,
          TypeId);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&ChangeStamp);
      }
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(void *, void *, BOOL *))v8)(*v2, ppvOut, &CallbackContext);
    }
    if ( v10 < 0 )
    {
LABEL_12:
      v13 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_14;
    }
LABEL_11:
    v5 = CallbackContext;
    goto LABEL_12;
  }
LABEL_14:
  *((_BYTE *)this + 127) = v5;
  CallbackContext = 0;
  v14 = 0;
  v15 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ChangeStamp,
          WNF_TMCN_ISTABLETMODE,
          TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v16 = RtlNtStatusToDosError(v15);
  v20 = v16 < 0;
  if ( v16 > 0 )
  {
    v16 = (unsigned __int16)v16 | 0x80070000;
    v20 = v16 < 0;
  }
  if ( v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"internal\\shell\\private\\inc\\tabletmodehelpers.h",
      (const char *)(unsigned int)v16,
      TypeIda);
    goto LABEL_19;
  }
  if ( !CallbackContext )
  {
    v14 = 0;
LABEL_19:
    v21 = 0;
    goto LABEL_20;
  }
  v14 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled(v18, v17, v19) )
    goto LABEL_19;
  v21 = 1;
LABEL_20:
  v22 = !IsWindowVisible(*((HWND *)this + 14));
  v23 = *((_DWORD *)this + 26);
  if ( v23 == 4 && CEdgeUiInput::s_fDisableTopLeft
    || v23 == 5 && CEdgeUiInput::s_fDisableTopRight
    || v23 == 7 && CEdgeUiInput::s_fDisableTopRight
    || v23 == 2 && (CEdgeUiInput::s_fDisableTitlebarInvocation || !v14 && !*((_BYTE *)this + 127))
    || v23 == 3 && (CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)this + 127) && !v21) )
  {
    a2 = 0;
  }
  if ( !v22 != a2 && v23 > 1 )
    ShowWindow(*((HWND *)this + 14), a2 != 0 ? 4 : 0);
  return 0LL;
}
