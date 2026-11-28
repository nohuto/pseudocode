/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18010D740 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18010D890 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x180046F28 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18008BC20 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C7280 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800C72C0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180109480 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18010E19C (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18010E974 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18010EB54 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18010EB94 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18010F49C (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x18010F518 (-_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18010F56C (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18010F744 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x1801206C4 (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1801206F8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r15
  __int64 (__fastcall *v5)(CCommonLayoutDefinition *, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  __int64 v7; // rcx
  int UIFile; // esi
  CDefView *v9; // rdx
  void *v10; // rcx
  void (*Release)(void); // rax
  __int64 v12; // rcx
  IUnknown *v14; // rcx
  int (__fastcall **v15)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v16; // rdx
  struct DirectUI::DUIXmlParser *v17; // r8
  HWND Focus; // rax
  HWND v19; // rcx
  HWND v20; // r15
  __int64 v21; // rdx
  int v22; // eax
  DirectUI::DUIXmlParser *v23; // r12
  unsigned __int16 v24; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v26; // eax
  HINSTANCE v27; // rcx
  DirectUI::Element *ListviewHostElement; // r15
  struct IUnknown *v29; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v31; // eax
  CDefView *v32; // rdx
  IUnknown *v33; // r9
  IUnknown *v34; // r9
  unsigned __int16 v35; // ax
  bool v36; // [rsp+31h] [rbp-CFh] BYREF
  int v37; // [rsp+34h] [rbp-CCh]
  unsigned int v38; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  HWND v40; // [rsp+48h] [rbp-B8h]
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v42; // [rsp+58h] [rbp-A8h] BYREF
  struct DirectUI::Element *v43; // [rsp+60h] [rbp-A0h] BYREF
  void *v44; // [rsp+68h] [rbp-98h] BYREF
  DirectUI::Element *v45; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v46; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v47[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v45 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v46 = 0;
  DirectUI::Element::StartDefer(v45, &v46);
  v5 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v42);
  else
    LayoutDefinition = v5(a2, &v42);
  UIFile = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v42, (unsigned __int16 **)&pv, &v36);
    if ( UIFile < 0 )
    {
LABEL_19:
      Release = (void (*)(void))v42->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v42);
      else
        Release();
      goto LABEL_21;
    }
    v37 = 0;
    if ( !(unsigned int)CDUIViewFrame::_IsNewLayout(
                          (CDUIViewFrame *)((char *)this - 16),
                          (const unsigned __int16 *)pv,
                          &v38)
      || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v9 = (CDefView *)*((_QWORD *)this + 14);
      if ( v9 && !*((_DWORD *)this + 72) )
      {
        v34 = (IUnknown *)*((_QWORD *)this + 38);
        v37 = 1;
        if ( !v34 )
          v34 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v9, *((HWND *)this + 15), v34, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((IUnknown *)this - 2);
      goto LABEL_12;
    }
    *((_DWORD *)this + 69) = v38;
    v15 = *(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2;
    v37 = 1;
    ppvOut = 0LL;
    if ( (*v15)(a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString((const unsigned __int16 *)pv, v16, v17, &v43);
    if ( UIFile < 0 )
    {
LABEL_62:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)ppvOut);
      v10 = ppvOut;
      ppvOut = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_12:
      if ( UIFile >= 0 )
      {
        if ( v36 )
        {
          EnableAnimations(v10);
          v4 = 1;
        }
        if ( v37 )
        {
          v14 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v14 )
            v14 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v14, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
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
    v19 = (HWND)*((_QWORD *)this + 9);
    v20 = Focus;
    v40 = Focus;
    v38 = IsChild(v19, Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 32);
    v21 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v21;
    v22 = CDSA_Base<MODULEENTRY>::Create((char *)this + 208);
    v23 = v43;
    if ( v22 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v43,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v43);
      if ( UIFile >= 0 )
      {
        v24 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v24);
        if ( Descendent )
        {
          v26 = DirectUI::DUIXmlParser::CreateElement(v23, L"FolderLayout", Descendent, 0LL, 0LL, &v43);
        }
        else
        {
          v35 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v35);
          if ( Descendent )
          {
LABEL_43:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v27, 0x955Au, v47) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v47) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v23, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v43) >= 0 )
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
            v20 = v40;
            goto LABEL_52;
          }
          v26 = -2147467259;
        }
        if ( v26 >= 0 )
          goto LABEL_43;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_52:
    CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 216);
    v29 = v42;
    *((_DWORD *)this + 34) = 1;
    QueryInterface = v29->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      v31 = CStreamWithLayoutType::QueryInterface(
              (CStreamWithLayoutType *)v29,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v44);
    else
      v31 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
              v29,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v44);
    if ( v31 >= 0 )
    {
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v44 + 24LL))(v44, (char *)this + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((IUnknown *)this - 2);
    v32 = (CDefView *)*((_QWORD *)this + 14);
    if ( v32 )
    {
      v33 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v33 )
        v33 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v32, *((HWND *)this + 15), v33, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v38 && IsChild(*((HWND *)this + 9), v20) )
      SetFocus(v20);
    DirectUI::DUIXmlParser::Destroy(v23);
    v4 = 0;
    goto LABEL_62;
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
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v45);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations(v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v12, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v45);
  return (unsigned int)UIFile;
}
