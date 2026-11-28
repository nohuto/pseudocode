/*
 * XREFs of ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180511630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180057208 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180057280 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x180511360 (-GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z @ 0x18051146C (-HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z.c)
 *     ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180511A00 (-SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x180511E14 (-UnHookMenuWindow@@YAXPEAUHWND__@@@Z.c)
 *     GetTopAncestorInSameThread @ 0x180511F04 (GetTopAncestorInSameThread.c)
 */

__int64 __fastcall CTrackShellMenu::Popup(
        CTrackShellMenu *this,
        HWND hWnd,
        struct _POINTL *a3,
        struct _RECTL *a4,
        unsigned int a5)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IMenuBand **); // rcx
  __int64 result; // rax
  HWND Ancestor; // rdi
  HRESULT Instance; // ebx
  IUnknown *v13; // rdx
  struct CMBMsgFilter *MessageFilter; // rdi
  void *v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  HWND hWnda; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  struct IMenuBand *v22; // [rsp+48h] [rbp-29h] BYREF
  __int64 v23; // [rsp+50h] [rbp-21h] BYREF
  MSG Msg; // [rsp+58h] [rbp-19h] BYREF

  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IMenuBand **))*((_QWORD *)this + 5);
  if ( !v7 )
    return 2147942487LL;
  result = (**v7)(v7, &GUID_568804cd_cbd7_11d0_9816_00c04fd91972, &v22);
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
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &ppv);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID))punk->lpVtbl[1].Release)(punk, ppv);
        if ( Instance >= 0 )
        {
          Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                       *((_QWORD *)this + 5),
                       &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
                       &v23);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v23);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v13 = (IUnknown *)*((_QWORD *)this + 7);
      if ( v13 )
        IUnknown_SetSite(punk, v13);
      if ( Instance >= 0 )
      {
        MessageFilter = GetMessageFilter();
        v15 = (void *)*((_QWORD *)GetMessageFilter() + 69);
        Instance = HookMenuWindow(hWnda, v22);
        if ( Instance >= 0 )
        {
          v16 = *((_DWORD *)MessageFilter + 130);
          if ( (v16 & 0x20) != 0 )
          {
            *((_DWORD *)MessageFilter + 130) = v16 & 0xFFFFFFDF;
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
            v17 = ((__int64 (__fastcall *)(struct IMenuBand *, MSG *))v22->lpVtbl->IsMenuMessage)(v22, &Msg);
            if ( v17 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, Msg.lParam);
              break;
            }
            if ( v17 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          Instance = 0;
          UnHookMenuWindow(hWnda);
          *((_DWORD *)MessageFilter + 130) &= ~0x20u;
          CMBMsgFilter::SetContext((void **)MessageFilter, v15, 1);
        }
        ((void (__fastcall *)(struct IMenuBand *))v22->lpVtbl->Release)(v22);
      }
      v18 = *((_QWORD *)this + 4);
      if ( v18 )
        IUnknown_Exec(v18, &CLSID_MenuBand, 0x10000000LL, 0LL, 0LL, 0LL);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)Instance;
  }
  return result;
}
