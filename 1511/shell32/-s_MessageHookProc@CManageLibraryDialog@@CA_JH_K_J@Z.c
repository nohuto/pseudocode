/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18041A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18012BF04 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041989C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, WPARAM a2, struct tagMSG *a3)
{
  __int64 v4; // rsi
  WPARAM v6; // r12
  DirectUI::HWNDElement *Value; // rax
  DirectUI::Element *v8; // r15
  int v9; // r13d
  HWND HWND; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v12; // rdi
  HWND v13; // rax
  unsigned __int64 wParam; // rax
  __int64 v15; // rcx
  int ExplorerBrowser; // r12d
  SHORT KeyState; // ax
  DirectUI::Element *v18; // rcx
  HHOOK v19; // rcx
  int v20; // edx
  char v23[8]; // [rsp+38h] [rbp-48h] BYREF
  void *v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  int v27; // [rsp+68h] [rbp-18h]
  char v28; // [rsp+6Ch] [rbp-14h]
  BOOL v29[2]; // [rsp+70h] [rbp-10h] BYREF

  v4 = 0LL;
  *(_QWORD *)v29 = 0LL;
  v6 = a2;
  Value = (DirectUI::HWNDElement *)TlsGetValue(g_tlsManageLibraryDialog);
  v8 = Value;
  if ( !Value )
    return *(_QWORD *)v29;
  if ( a1 )
  {
    v19 = (HHOOK)*((_QWORD *)Value + 88);
    v20 = a1;
    return CallNextHookEx(v19, v20, v6, (LPARAM)a3);
  }
  v9 = 9;
  if ( a3->message - 256 > 9 || (HWND = DirectUI::HWNDElement::GetHWND(Value), !IsChild(HWND, a3->hwnd)) )
  {
LABEL_25:
    v19 = (HHOOK)*((_QWORD *)v8 + 88);
    v20 = 0;
    return CallNextHookEx(v19, v20, v6, (LPARAM)a3);
  }
  if ( a3->message == 262 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, a3->wParam, a3->lParam, v29) )
      goto LABEL_23;
    goto LABEL_10;
  }
  if ( a3->wParam != 47 && a3->wParam != 112 )
  {
LABEL_10:
    v12 = *((_QWORD *)v8 + 89);
    if ( v12 )
    {
      v13 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 360LL))(*((_QWORD *)v8 + 89));
      if ( IsChild(v13, a3->hwnd) )
      {
        wParam = a3->wParam;
        if ( wParam > 0x28 || (v15 = 0x14000002000LL, !_bittest64(&v15, wParam)) )
        {
          ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                              *((CExplorerBrowserHost **)v8 + 89),
                              &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                              &v24);
          if ( ExplorerBrowser >= 0 )
          {
            ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v24 + 32LL))(v24);
            if ( !ExplorerBrowser )
            {
              ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v24 + 40LL))(v24, a3);
              if ( ExplorerBrowser == 1 )
              {
                if ( (unsigned int)IsVK_TABCycler(a3) )
                {
                  v26 = 0LL;
                  ExplorerBrowser = 0;
                  v26 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v23);
                  KeyState = GetKeyState(16);
                  v28 = 1;
                  v25 = 0LL;
                  if ( KeyState >= 0 )
                    v9 = 11;
                  v18 = (DirectUI::Element *)*((_QWORD *)v8 + 89);
                  v27 = v9;
                  DirectUI::Element::FireEvent(v18, (struct DirectUI::Event *)&v25, 1, 0);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          if ( !ExplorerBrowser )
            goto LABEL_23;
          v6 = a2;
        }
      }
    }
    goto LABEL_25;
  }
  LaunchMSHelpTopic((OLECHAR *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_23:
  a3->message = 0;
  return v4;
}
