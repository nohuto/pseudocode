/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180099B60 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180099D64 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18009A190 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18009A4C0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18009A9FC (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18009B2F8 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18009B35C (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18009B3D8 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x18009B740 (-_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18009B794 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18009B8E8 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x18009C598 (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18009C5CC (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800BB890 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DA180 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800DD310 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r12
  int (*v5)(CCommonLayoutDefinition *__hidden, struct IUnknown **); // rbx
  int LayoutDefinition; // eax
  int UIFile; // r14d
  IUnknown *v8; // rdx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int (__fastcall **v11)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  HWND Focus; // rax
  HWND v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  DirectUI::DUIXmlParser *v18; // r13
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v21; // eax
  HINSTANCE v22; // rcx
  int v23; // r9d
  DirectUI::Element *ListviewHostElement; // rdi
  struct IUnknown *v25; // rdi
  IUnknown *v26; // rdx
  IUnknown *v27; // r9
  bool v28; // zf
  void *v29; // rdi
  IUnknown *v30; // rcx
  unsigned __int16 v31; // ax
  HWND v32; // rbx
  IUnknown *v33; // r9
  bool v34; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v35; // [rsp+34h] [rbp-CCh] BYREF
  int v36; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v40; // [rsp+58h] [rbp-A8h] BYREF
  struct DirectUI::Element *v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  DirectUI::Element *v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v45[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v43 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v44 = 0;
  DirectUI::Element::StartDefer(v43, &v44);
  v5 = *(int (**)(CCommonLayoutDefinition *__hidden, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v40);
  else
    LayoutDefinition = ((__int64 (__fastcall *)(struct IFrameLayoutDefinition *, struct IUnknown **))v5)(a2, &v40);
  UIFile = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v40, (unsigned __int16 **)&pv, &v34);
    if ( UIFile < 0 )
    {
LABEL_19:
      Release = v40->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v40);
      else
        ((void (__fastcall *)(struct IUnknown *))Release)(v40);
      goto LABEL_21;
    }
    v36 = 0;
    if ( !(unsigned int)CDUIViewFrame::_IsNewLayout(
                          (CDUIViewFrame *)((char *)this - 16),
                          (const unsigned __int16 *)pv,
                          &v35)
      || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v8 = (IUnknown *)*((_QWORD *)this + 14);
      if ( v8 && !*((_DWORD *)this + 72) )
      {
        v33 = (IUnknown *)*((_QWORD *)this + 38);
        v36 = 1;
        if ( !v33 )
          v33 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v8, *((HWND *)this + 15), v33, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_12;
    }
    *((_DWORD *)this + 69) = v35;
    v11 = *(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2;
    v36 = 1;
    ppvOut = 0LL;
    if ( (*v11)(a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v12, v13, &v41);
    if ( UIFile < 0 )
    {
LABEL_54:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v29 = ppvOut;
      ppvOut = 0LL;
      if ( v29 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
LABEL_12:
      if ( UIFile >= 0 )
      {
        if ( v34 )
        {
          EnableAnimations();
          v4 = 1;
        }
        if ( v36 )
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
      goto LABEL_19;
    }
    Focus = GetFocus();
    v15 = (HWND)*((_QWORD *)this + 9);
    hWnd = Focus;
    v35 = IsChild(v15, Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((char *)this + 256);
    v16 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v16;
    v17 = CDSA_Base<MODULEENTRY>::Create((char *)this + 208);
    v18 = v41;
    if ( v17 )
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
        v19 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v19);
        if ( Descendent )
        {
          v21 = DirectUI::DUIXmlParser::CreateElement(v18, L"FolderLayout", Descendent, 0LL, 0LL, &v41);
        }
        else
        {
          v31 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v31);
          if ( Descendent )
          {
LABEL_37:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v22, 0x955Au, v45, v23) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v45) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v18, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v41) >= 0 )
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
            goto LABEL_46;
          }
          v21 = -2147467259;
        }
        if ( v21 >= 0 )
          goto LABEL_37;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_46:
    CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 216);
    v25 = v40;
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
           v25,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v42) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v42 + 24LL))(v42, (char *)this + 136);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v26 = (IUnknown *)*((_QWORD *)this + 14);
    if ( v26 )
    {
      v27 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v27 )
        v27 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v26, *((HWND *)this + 15), v27, 0);
    }
    v28 = v35 == 0;
    *((_DWORD *)this + 72) = 1;
    if ( !v28 )
    {
      v32 = hWnd;
      if ( IsChild(*((HWND *)this + 9), hWnd) )
        SetFocus(v32);
    }
    DirectUI::DUIXmlParser::Destroy(v18);
    v4 = 0;
    goto LABEL_54;
  }
LABEL_21:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  return (unsigned int)UIFile;
}
