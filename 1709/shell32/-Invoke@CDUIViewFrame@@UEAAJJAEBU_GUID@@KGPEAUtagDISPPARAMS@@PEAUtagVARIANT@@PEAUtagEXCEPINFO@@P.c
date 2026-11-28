/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006DE30
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E130 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18006E2FC (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18006F0C0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800745E8 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  __int16 v7; // bx
  HRESULT Service; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  __int64 v17; // rcx
  void (__fastcall *v18)(struct IUnknown *); // rdx
  struct DirectUI::Element *v19; // rcx
  int v20; // edx
  int v21; // edx
  const WCHAR *v22; // r8
  HRESULT v23; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-10h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  Service = 0;
  if ( a2 > 207 )
  {
    v12 = a2 - 212;
    if ( !v12 || (v13 = v12 - 3) == 0 )
    {
LABEL_33:
      Service = CDUIViewFrame::QueryService(
                  (CDUIViewFrame *)((char *)this + 8),
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&ppidl);
      if ( Service < 0 )
        goto LABEL_19;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      goto LABEL_35;
    }
    v14 = v13 - 2;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        Service = CDUIViewFrame::QueryService(
                    (CDUIViewFrame *)((char *)this + 8),
                    (const struct _GUID *)&SID_PerLayoutPropertyBag,
                    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                    (void **)&ppidl);
        if ( Service < 0 )
          goto LABEL_19;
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
          PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v22);
          CoTaskMemFree(ppszBuf);
        }
LABEL_35:
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        goto LABEL_19;
      }
      if ( v15 != 2 )
        goto LABEL_18;
      v18 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectedItemChangedToUnknown;
      goto LABEL_40;
    }
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_19;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(this, &Shell32_DUIFrame_SendFolderChanged_Info);
    v18 = (void (__fastcall *)(struct IUnknown *))DUI_SendFolderChangedToUnknown;
LABEL_27:
    v19 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_28:
    DUI_WalkIUnknownElements(v19, (void (*)(struct IUnknown *, __int64))v18, 0LL);
    goto LABEL_19;
  }
  if ( a2 == 207 )
  {
    *((_DWORD *)this + 67) = 0;
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 64) = 1;
      goto LABEL_19;
    }
    if ( *((_DWORD *)this + 67) )
      goto LABEL_19;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v17, &Shell32_DUIFrame_SendContentsChanged_Info);
    v18 = DUI_SendContentsChangedToUnknown;
    goto LABEL_27;
  }
  v10 = a2 - 198;
  if ( !v10 )
  {
    v18 = (void (__fastcall *)(struct IUnknown *))DUI_SendCloseBannerToUnknown;
LABEL_40:
    v19 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_28;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v20 = v11 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
        goto LABEL_19;
      }
      if ( v21 == 4 )
        goto LABEL_33;
LABEL_18:
      Service = -2147352573;
      goto LABEL_19;
    }
    v18 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectionChangedToUnknown;
    goto LABEL_40;
  }
  if ( !*((_DWORD *)this + 72) )
  {
    Service = IUnknown_GetWindow(*((IUnknown **)this + 7), &phwnd);
    if ( Service >= 0 )
    {
      Service = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
      if ( Service >= 0 )
      {
        Service = GetLayoutDefinitionAllowRedirect(0LL, ppidl, phwnd, (char *)this + 136, &ppszBuf);
        if ( Service >= 0 )
        {
          Service = CDUIViewFrame::SetLayoutDefinition(
                      (CDUIViewFrame *)((char *)this - 24),
                      (struct IFrameLayoutDefinition *)ppszBuf);
          (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
LABEL_19:
  if ( a7 )
  {
    a7->vt = 11;
    LOBYTE(v7) = Service < 0;
    a7->iVal = v7 - 1;
  }
  return (unsigned int)Service;
}
