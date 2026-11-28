/*
 * XREFs of ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18053BA20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18011CBB8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18053B5A0 (-GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z @ 0x18053B7E4 (-HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z.c)
 *     ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18053BE50 (-SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x18053C440 (-UnHookMenuWindow@@YAXPEAUHWND__@@@Z.c)
 *     GetTopAncestorInSameThread @ 0x18053C524 (GetTopAncestorInSameThread.c)
 */

__int64 __fastcall CTrackShellMenu::Popup(
        CTrackShellMenu *this,
        HWND hWnd,
        struct _POINTL *a3,
        struct _RECTL *a4,
        unsigned int a5)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IMenuBand **); // rdi
  __int64 result; // rax
  HWND Ancestor; // rbx
  HRESULT Instance; // esi
  IUnknown *v12; // rdx
  struct CMBMsgFilter *MessageFilter; // r14
  void *v14; // r12
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  IUnknown *punk; // [rsp+38h] [rbp-59h] BYREF
  HWND hWnda; // [rsp+40h] [rbp-51h] BYREF
  struct IMenuBand *v21; // [rsp+48h] [rbp-49h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v23; // [rsp+58h] [rbp-39h] BYREF
  MSG Msg; // [rsp+60h] [rbp-31h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IMenuBand **))*((_QWORD *)this + 5);
  if ( !v5 )
    return 2147942487LL;
  result = (**v5)(v5, &GUID_568804cd_cbd7_11d0_9816_00c04fd91972, &v21);
  if ( (int)result >= 0 )
  {
    hWnda = 0LL;
    Ancestor = GetAncestor(hWnd, 2u);
    CTrackShellMenu::GetMenu(this, 0LL, &hWnda, 0LL);
    if ( !hWnda )
    {
      hWnda = (HWND)GetTopAncestorInSameThread(hWnd);
      CTrackShellMenu::SetMenu(this, 0LL, hWnda, 0);
    }
    SetForegroundWindow(Ancestor);
    Instance = CoCreateInstance(
                 &CLSID_MenuDeskBar,
                 0LL,
                 1u,
                 &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_MenuBandSite,
                   0LL,
                   1u,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].Release)(punk, *(_QWORD *)SecuritySet);
        if ( Instance >= 0 )
        {
          Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                       *((_QWORD *)this + 5),
                       &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
                       &v23);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                         *(_QWORD *)SecuritySet,
                         v23);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      v12 = (IUnknown *)*((_QWORD *)this + 7);
      if ( v12 )
        IUnknown_SetSite(punk, v12);
      if ( Instance >= 0 )
      {
        MessageFilter = GetMessageFilter();
        v14 = (void *)*((_QWORD *)GetMessageFilter() + 69);
        Instance = HookMenuWindow(hWnda, v21);
        if ( Instance >= 0 )
        {
          v15 = *((_DWORD *)MessageFilter + 130);
          if ( (v15 & 0x20) != 0 )
          {
            *((_DWORD *)MessageFilter + 130) = v15 & 0xFFFFFFDF;
            CMBMsgFilter::SetContext((void **)MessageFilter, 0LL, 1);
          }
          ((void (__fastcall *)(IUnknown *, struct _POINTL *, struct _RECTL *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            a3,
            a4,
            a5);
          *((_DWORD *)MessageFilter + 130) |= 0x20u;
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            v16 = ((__int64 (__fastcall *)(struct IMenuBand *, MSG *))v21->lpVtbl->IsMenuMessage)(v21, &Msg);
            if ( v16 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, Msg.lParam);
              break;
            }
            if ( v16 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          Instance = 0;
          UnHookMenuWindow(hWnda);
          *((_DWORD *)MessageFilter + 130) &= ~0x20u;
          CMBMsgFilter::SetContext((void **)MessageFilter, v14, 1);
        }
        ((void (__fastcall *)(struct IMenuBand *))v21->lpVtbl->Release)(v21);
      }
      v17 = *((_QWORD *)this + 4);
      if ( v17 )
        IUnknown_Exec(v17, &CLSID_MenuBand, 0x10000000LL, 0LL, 0LL, 0LL);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)Instance;
  }
  return result;
}
