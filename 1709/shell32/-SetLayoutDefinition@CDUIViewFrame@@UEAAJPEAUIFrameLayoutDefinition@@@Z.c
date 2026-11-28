/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18006F0C0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006DE30 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18006E2FC (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180067408 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18006E638 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18006E8C0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18006EE44 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18006F718 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18006F78C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18006F88C (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18006F8C4 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18006FBD4 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180071CFC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     _CalculateHashKey @ 0x1800774A4 (_CalculateHashKey.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18008BBE4 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x18008D8D0 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        int (__fastcall ***a2)(struct IFrameLayoutDefinition *, GUID *, void **))
{
  char v4; // si
  __int64 v5; // rcx
  int UIFile; // r14d
  int v7; // eax
  IUnknown *v8; // rdx
  __int64 v9; // rcx
  int (__fastcall **v11)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  HWND Focus; // r13
  BOOL v15; // esi
  __int64 v16; // rdx
  BOOL v17; // eax
  DirectUI::DUIXmlParser *v18; // r12
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v21; // ax
  HINSTANCE v22; // rcx
  int v23; // r9d
  DirectUI::Element *ListviewHostElement; // rsi
  struct _DSA *v25; // rcx
  struct IUnknown *v26; // rcx
  IUnknown *v27; // rdx
  IUnknown *v28; // r9
  void *v29; // rcx
  IUnknown *v30; // rcx
  int v31; // eax
  IUnknown *v32; // r9
  bool v33; // [rsp+31h] [rbp-CFh] BYREF
  int v34; // [rsp+34h] [rbp-CCh]
  BOOL v35; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v38; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element *v41; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v42[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v43[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v41 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v42[0] = 0;
  DirectUI::Element::StartDefer(v41, v42);
  UIFile = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **), struct IUnknown **))(*a2)[3])(
             a2,
             &v39);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v39, (unsigned __int16 **)&pv, &v33);
    if ( UIFile < 0 )
    {
LABEL_17:
      ((void (__fastcall *)(struct IUnknown *))v39->lpVtbl->Release)(v39);
      goto LABEL_18;
    }
    v34 = 0;
    v7 = CalculateHashKey(pv, 0LL);
    if ( v7 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v8 = (IUnknown *)*((_QWORD *)this + 14);
      if ( v8 && !*((_DWORD *)this + 72) )
      {
        v32 = (IUnknown *)*((_QWORD *)this + 38);
        v34 = 1;
        if ( !v32 )
          v32 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v8, *((HWND *)this + 15), v32, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_10;
    }
    *((_DWORD *)this + 69) = v7;
    v11 = *a2;
    v34 = 1;
    ppvOut = 0LL;
    if ( (*v11)((struct IFrameLayoutDefinition *)a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v12, v13, &v38);
    if ( UIFile < 0 )
    {
LABEL_52:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v29 = ppvOut;
      ppvOut = 0LL;
      if ( v29 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
LABEL_10:
      if ( UIFile >= 0 )
      {
        if ( v33 )
        {
          EnableAnimations();
          v4 = 1;
        }
        if ( v34 )
        {
          v30 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v30 )
            v30 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v30, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
            0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *((_DWORD *)this + 46) )
          CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    Focus = GetFocus();
    v35 = IsChild(*((HWND *)this + 9), Focus);
    v15 = v35;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((char *)this + 256);
    v16 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v16;
    v17 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 26);
    v18 = v38;
    if ( v17 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v38,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v38);
      if ( UIFile >= 0 )
      {
        v19 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v19);
        if ( Descendent )
        {
          v31 = DirectUI::DUIXmlParser::CreateElement(v18, L"FolderLayout", Descendent, 0LL, 0LL, &v38);
        }
        else
        {
          v21 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v21);
          if ( Descendent )
            goto LABEL_33;
          v31 = -2147467259;
        }
        if ( v31 >= 0 )
        {
LABEL_33:
          if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
            && (int)HrLoadString(v22, 0x955Au, v43, v23) >= 0
            && (int)DirectUI::Element::SetAccName(Descendent, v43) >= 0
            && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
          {
            DirectUI::Element::SetAccessible(Descendent, 1);
          }
          ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
          if ( ListviewHostElement
            && (int)DirectUI::DUIXmlParser::CreateElement(v18, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v38) >= 0 )
          {
            DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
          }
          DUI_WalkIUnknownElements(
            Descendent,
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (IUnknown *)this - 2);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (IUnknown *)this - 2);
          v15 = v35;
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v25 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v25 )
    {
      g_pfn_DSA_DestroyCallback(v25, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    v26 = v39;
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v26->lpVtbl->QueryInterface)(
           v26,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v40) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v40 + 24LL))(v40, (char *)this + 136);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v27 = (IUnknown *)*((_QWORD *)this + 14);
    if ( v27 )
    {
      v28 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v28 )
        v28 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v27, *((HWND *)this + 15), v28, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v15 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v18);
    v4 = 0;
    goto LABEL_52;
  }
LABEL_18:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v41);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v41);
  return (unsigned int)UIFile;
}
