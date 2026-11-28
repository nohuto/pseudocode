/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18010D890
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109A14 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010D450 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18010D740 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::Invoke(
        CDUIViewFrame *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  SHORT v7; // bx
  int Service; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  void (*v15)(struct IUnknown *, __int64); // rdx
  __int64 v16; // rcx
  struct DirectUI::Element *v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  const WCHAR *v22; // r8
  HRESULT v23; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-20h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  Service = 0;
  if ( a2 > 207 )
  {
    v18 = a2 - 212;
    if ( !v18 )
      goto LABEL_10;
    v19 = v18 - 3;
    if ( !v19 )
      goto LABEL_10;
    v20 = v19 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 != 2 )
        {
LABEL_39:
          Service = -2147352573;
          goto LABEL_13;
        }
        v15 = (void (*)(struct IUnknown *, __int64))DUI_SendSelectedItemChangedToUnknown;
        goto LABEL_41;
      }
      Service = CDUIViewFrame::QueryService(
                  (IUnknown **)this + 1,
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service >= 0 )
      {
        ppszBuf = 0LL;
        v22 = 0LL;
        if ( a6 && a6->rgvarg )
        {
          v23 = VariantToStringAlloc(a6->rgvarg, &ppszBuf);
          v22 = ppszBuf;
          Service = v23;
        }
        else
        {
          Service = -2147467259;
        }
        if ( Service >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SearchText", v22);
          CoTaskMemFree(ppszBuf);
        }
LABEL_12:
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        goto LABEL_13;
      }
      goto LABEL_13;
    }
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_13;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &Shell32_DUIFrame_SendFolderChanged_Info);
    v15 = (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown;
LABEL_32:
    v17 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_42:
    DUI_WalkIUnknownElements(v17, v15, 0LL);
    goto LABEL_13;
  }
  if ( a2 == 207 )
  {
    *((_DWORD *)this + 67) = 0;
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 64) = 1;
      goto LABEL_13;
    }
    if ( *((_DWORD *)this + 67) )
      goto LABEL_13;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v16, &Shell32_DUIFrame_SendContentsChanged_Info);
    v15 = (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown;
    goto LABEL_32;
  }
  v10 = a2 - 198;
  if ( !v10 )
  {
    v15 = (void (*)(struct IUnknown *, __int64))DUI_SendCloseBannerToUnknown;
LABEL_41:
    v17 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_42;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
        goto LABEL_13;
      }
      if ( v13 == 4 )
      {
LABEL_10:
        Service = CDUIViewFrame::QueryService(
                    (IUnknown **)this + 1,
                    (const struct _GUID *)&SID_PerLayoutPropertyBag,
                    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                    (void **)&propBag);
        if ( Service < 0 )
          goto LABEL_13;
        PSPropertyBag_WriteBOOL(propBag, L"SettingsChanged", 1);
        goto LABEL_12;
      }
      goto LABEL_39;
    }
    v15 = (void (*)(struct IUnknown *, __int64))DUI_SendSelectionChangedToUnknown;
    goto LABEL_41;
  }
  if ( !*((_DWORD *)this + 72) )
  {
    Service = IUnknown_GetWindow(*((IUnknown **)this + 7), &phwnd);
    if ( Service >= 0 )
    {
      Service = SHGetIDListFromObject(*((IUnknown **)this + 11), (LPITEMIDLIST *)&propBag);
      if ( Service >= 0 )
      {
        Service = GetLayoutDefinitionAllowRedirect(
                    0LL,
                    (__int64)propBag,
                    (__int64)phwnd,
                    (const struct _GUID *)((char *)this + 136),
                    (CCommonLayoutDefinition **)&ppszBuf);
        if ( Service >= 0 )
        {
          Service = CDUIViewFrame::SetLayoutDefinition(
                      (CDUIViewFrame *)((char *)this - 24),
                      (struct IFrameLayoutDefinition *)ppszBuf);
          (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
        }
        CoTaskMemFree(propBag);
      }
    }
  }
LABEL_13:
  if ( a7 )
  {
    a7->vt = 11;
    if ( Service >= 0 )
      v7 = -1;
    a7->iVal = v7;
  }
  return (unsigned int)Service;
}
