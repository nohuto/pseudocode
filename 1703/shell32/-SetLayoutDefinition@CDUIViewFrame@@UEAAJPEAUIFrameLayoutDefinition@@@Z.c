/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18007ACD0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18007AF24 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18002B550 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18002BA70 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18007B2C8 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18007B5F0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18007BB0C (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18007C4A4 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18007C5B8 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18007C62C (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18007C858 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18007C994 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x18007CABC (-_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180087AA8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800890D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800C0738 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800C3764 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r15
  __int64 (__fastcall *v5)(CCommonLayoutDefinition *, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  __int64 v7; // rcx
  int UIFile; // esi
  IUnknown *v9; // rdx
  void *v10; // rcx
  void (*Release)(void); // rax
  __int64 v12; // rcx
  int (__fastcall **v14)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  HWND Focus; // r13
  unsigned int v18; // r15d
  __int64 v19; // rdx
  int v20; // eax
  DirectUI::DUIXmlParser *v21; // r12
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v24; // ax
  HINSTANCE v25; // rcx
  int v26; // r9d
  DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v28; // rcx
  struct IUnknown *v29; // rcx
  IUnknown *v30; // rdx
  IUnknown *v31; // r9
  IUnknown *v32; // rcx
  int v33; // eax
  IUnknown *v34; // r9
  bool v35; // [rsp+31h] [rbp-CFh] BYREF
  int v36; // [rsp+34h] [rbp-CCh]
  unsigned int v37; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v40; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Element *v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  DirectUI::Element *v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v45[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v43 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v44[0] = 0;
  DirectUI::Element::StartDefer(v43, v44);
  v5 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v40);
  else
    LayoutDefinition = v5(a2, &v40);
  UIFile = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v40, (unsigned __int16 **)&pv, &v35);
    if ( UIFile < 0 )
    {
LABEL_19:
      Release = (void (*)(void))v40->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v40);
      else
        Release();
      goto LABEL_21;
    }
    v36 = 0;
    if ( !(unsigned int)CDUIViewFrame::_IsNewLayout(
                          (CDUIViewFrame *)((char *)this - 16),
                          (const unsigned __int16 *)pv,
                          &v37)
      || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v9 = (IUnknown *)*((_QWORD *)this + 14);
      if ( v9 && !*((_DWORD *)this + 72) )
      {
        v34 = (IUnknown *)*((_QWORD *)this + 38);
        v36 = 1;
        if ( !v34 )
          v34 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v9, *((HWND *)this + 15), v34, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_12;
    }
    *((_DWORD *)this + 69) = v37;
    v14 = *(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2;
    v36 = 1;
    ppvOut = 0LL;
    if ( (*v14)(a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v15, v16, &v41);
    if ( UIFile < 0 )
    {
LABEL_55:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v10 = ppvOut;
      ppvOut = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_12:
      if ( UIFile >= 0 )
      {
        if ( v35 )
        {
          EnableAnimations(v10);
          v4 = 1;
        }
        if ( v36 )
        {
          v32 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v32 )
            v32 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v32, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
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
      goto LABEL_19;
    }
    Focus = GetFocus();
    v37 = IsChild(*((HWND *)this + 9), Focus);
    v18 = v37;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((char *)this + 256);
    v19 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v19;
    v20 = CDSA_Base<MODULEENTRY>::Create((char *)this + 208);
    v21 = v41;
    if ( v20 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v41,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v41);
      if ( UIFile >= 0 )
      {
        v22 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v22);
        if ( Descendent )
        {
          v33 = DirectUI::DUIXmlParser::CreateElement(v21, L"FolderLayout", Descendent, 0LL, 0LL, &v41);
        }
        else
        {
          v24 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v24);
          if ( Descendent )
            goto LABEL_36;
          v33 = -2147467259;
        }
        if ( v33 >= 0 )
        {
LABEL_36:
          if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
            && (int)HrLoadString(v25, 0x955Au, v45, v26) >= 0
            && (int)DirectUI::Element::SetAccName(Descendent, v45) >= 0
            && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
          {
            DirectUI::Element::SetAccessible(Descendent, 1);
          }
          ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
          if ( ListviewHostElement
            && (int)DirectUI::DUIXmlParser::CreateElement(v21, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v41) >= 0 )
          {
            DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
          }
          DUI_WalkIUnknownElements(
            Descendent,
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (__int64)this - 16);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
            (__int64)this - 16);
          v18 = v37;
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v28 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v28 )
    {
      g_pfn_DSA_DestroyCallback(v28, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    v29 = v40;
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v29->lpVtbl->QueryInterface)(
           v29,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v42) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v42 + 24LL))(v42, (char *)this + 136);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v30 = (IUnknown *)*((_QWORD *)this + 14);
    if ( v30 )
    {
      v31 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v31 )
        v31 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v30, *((HWND *)this + 15), v31, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v18 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v21);
    v4 = 0;
    goto LABEL_55;
  }
LABEL_21:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v7, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v7, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations(v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v12, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  return (unsigned int)UIFile;
}
