/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800CEDF0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18018C214 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 * Callees:
 *     SetAppStartingCursor @ 0x18007D030 (SetAppStartingCursor.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800815D0 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800919F4 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800C4128 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x1800F5118 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18015D8EC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18017D068 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18017D8E0 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180194408 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x180194EFC (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180196528 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DeleteItemsInDataObject @ 0x1802A0EF4 (DeleteItemsInDataObject.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802AFC14 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1802AFED8 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1802AFF34 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x1803173B4 (SHLaunchPropSheet.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v4; // r12
  int v6; // edi
  unsigned int lpVerb_low; // r15d
  int v8; // r13d
  HWND v9; // rax
  HWND v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  LPCSTR lpVerb; // r14
  struct _DSA *v14; // rcx
  bool v15; // al
  unsigned __int16 *AnsiOrUnicodeParam; // r15
  DWORD fMask; // ecx
  struct IDataObject *v19; // rcx
  int v20; // eax
  const unsigned __int16 *v21; // r13
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  struct IDataObject *v25; // rcx
  struct IDataObject *v26; // rcx
  struct IUnknown *v27; // rcx
  int v28; // ecx
  unsigned int v29; // edx
  void *v30; // rcx
  LPSTREAM *v31; // r14
  IUnknown *v32; // rdx
  BOOL v33; // eax
  int v34; // edx
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  unsigned int v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v38; // [rsp+54h] [rbp-ACh]
  LPCWSTR psz; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+64h] [rbp-9Ch]
  struct _CMINVOKECOMMANDINFO *v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  void *ppvOut; // [rsp+78h] [rbp-88h] BYREF
  BOOL Src[4]; // [rsp+80h] [rbp-80h] BYREF
  struct _CMINVOKECOMMANDINFOEX v46; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v47[264]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  v4 = -1;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v8 = 1, (a2->fMask & 0x4000) == 0) )
    v8 = 0;
  v9 = a2->hwnd;
  if ( v9 )
    v10 = a2->hwnd;
  else
    v10 = (HWND)*((_QWORD *)this + 18);
  hWnd = v10;
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = v9;
  SetAppStartingCursor(v10, 1);
  if ( a2->cbSize < 0x38 )
    goto LABEL_95;
  if ( *((_DWORD *)this + 32) )
  {
    v22 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_44;
  }
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805A13D0, &v36) < 0 )
    {
      GetAnsiOrUnicodeParam(v8, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, (unsigned __int16 *)&v46, 0x40u);
      v36 = -1;
      if ( LOWORD(v46.cbSize) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 17),
               hWnd,
               *((_QWORD *)this + 14),
               13,
               &v36,
               &v46) >= 0 )
          goto LABEL_30;
        v4 = v36;
      }
LABEL_14:
      CopyInvokeInfo(&v46, a2);
      if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        lpVerb = v46.lpVerb;
      }
      else
      {
        lpVerb = (LPCSTR)v4;
        v46.lpVerb = (LPCSTR)v4;
      }
      v14 = (struct _DSA *)*((_QWORD *)this + 23);
      v15 = lpVerb_low == *((_DWORD *)this + 44);
      ppvOut = 0LL;
      *((_BYTE *)this + 180) = v15;
      v6 = HDXA_LetHandlerProcessCommandEx(v14, (struct _CMINVOKECOMMANDINFO *)&v46, (LPCSTR *)&ppvOut, Src);
      if ( v6 >= 0 )
      {
        if ( ppvOut != lpVerb )
        {
          if ( Src[0] )
            CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
          goto LABEL_20;
        }
LABEL_95:
        v6 = -2147024809;
        goto LABEL_20;
      }
      goto LABEL_20;
    }
    if ( (*((_BYTE *)this + 1280) & 2) != 0 )
      goto LABEL_64;
    v6 = DCMIDMtoDFM(v36, &v36);
  }
  else
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v11 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v11 )
    {
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v36);
      if ( v6 < 0 )
        goto LABEL_20;
    }
    else
    {
      v12 = *((_DWORD *)this + 41);
      if ( lpVerb_low >= v12 )
      {
        v11 = *((_DWORD *)this + 42);
        if ( lpVerb_low < v11 )
        {
          v4 = lpVerb_low - v12;
          v36 = lpVerb_low - v12;
          goto LABEL_14;
        }
        if ( lpVerb_low >= *((_DWORD *)this + 43) )
          goto LABEL_95;
      }
      v36 = lpVerb_low - v11;
    }
  }
LABEL_30:
  if ( (*((_BYTE *)this + 1332) & 0x20) != 0 )
  {
    v28 = 0;
    v29 = 0;
    do
    {
      if ( v29 >= 8 )
        break;
      if ( v36 == *((_DWORD *)&unk_18062B930 + 2 * v29) )
        v28 = 1;
      ++v29;
    }
    while ( !v28 );
    if ( v28 )
      goto LABEL_20;
  }
  AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                             v8,
                                             (const unsigned __int16 *)a2[1].lpVerb,
                                             a2->lpParameters,
                                             v47,
                                             0x104u);
  ppvOut = AnsiOrUnicodeParam;
  if ( v36 == -5 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
      goto LABEL_20;
  }
  else if ( v36 == -4 )
  {
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               v8,
                                               (const unsigned __int16 *)a2[1].lpParameters,
                                               a2->lpDirectory,
                                               v47,
                                               0x104u);
    ppvOut = AnsiOrUnicodeParam;
  }
  fMask = a2->fMask;
  v40 = *((_DWORD *)this + 38);
  v41 = *((_DWORD *)this + 40);
  v43 = *((_QWORD *)this - 1);
  v37 = 40;
  v38 = fMask;
  psz = AnsiOrUnicodeParam;
  v42 = a2;
  if ( (fMask & 0x20000000) != 0 )
  {
    v19 = (struct IDataObject *)*((_QWORD *)this + 14);
    if ( v19 )
    {
      *(_QWORD *)Src = *(_QWORD *)&a2[1].nShow;
      DataObj_SetBlob(v19, g_cfOFFSETS_Storage, Src, 8uLL);
    }
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
  v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          hWnd,
          *((_QWORD *)this + 14),
          12,
          v36,
          &v37);
  v21 = (const unsigned __int16 *)ppvOut;
  v6 = v20;
  if ( v20 == -2147467263 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, void *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           hWnd,
           *((_QWORD *)this + 14),
           2,
           v36,
           ppvOut);
  IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
  if ( v6 != 1 )
    goto LABEL_20;
  v6 = 0;
  if ( !*((_QWORD *)this + 14) )
  {
    if ( v36 != -10 )
    {
      if ( v36 != -7 )
        goto LABEL_20;
      goto LABEL_43;
    }
    goto LABEL_94;
  }
  switch ( v36 )
  {
    case 0xFFFFFFF3:
      v22 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_44;
    case 0xFFFFFFF6:
LABEL_94:
      v2 = 1;
      goto LABEL_43;
    case 0xFFFFFFF9:
LABEL_43:
      v22 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v2);
LABEL_44:
      v6 = v22;
      goto LABEL_20;
    case 0xFFFFFFFB:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
      if ( CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
      {
        v22 = SHLaunchPropSheet(*((IUnknown **)this + 14), psz);
        goto LABEL_44;
      }
LABEL_64:
      v6 = -2147467259;
      goto LABEL_20;
    case 0xFFFFFFFC:
      v22 = CDefFolderMenu::_ProcessLink((CDefFolderMenu *)((char *)this - 16), a2->hwnd, v21, a2->fMask);
      goto LABEL_44;
  }
  if ( v36 <= 0xFFFFFFFC )
    goto LABEL_20;
  if ( v36 != -1 )
  {
    v23 = 12322LL;
    if ( v36 != -2 )
      v23 = 12323LL;
    Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v23);
    v24 = 5;
    if ( v36 == -2 )
      v24 = 2;
    v25 = (struct IDataObject *)*((_QWORD *)this + 14);
    Src[0] = v24;
    DataObj_SetBlob(v25, (unsigned __int16)word_1806BA8EC, Src, 4uLL);
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
    {
      v26 = (struct IDataObject *)*((_QWORD *)this + 14);
      Src[0] = 1;
      DataObj_SetBlob(v26, (unsigned __int16)word_1806BA912, Src, 4uLL);
    }
    v27 = (struct IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    if ( (int)IUnknown_ServiceExists(v27, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
      && IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IFolderView,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 200LL))(ppvOut, *((_QWORD *)this + 14));
    }
    OleSetClipboard(*((LPDATAOBJECT *)this + 14));
    if ( ppvOut )
    {
      LOBYTE(v2) = v36 == -2;
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 192LL))(ppvOut, v2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    goto LABEL_20;
  }
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
  if ( (v38 & 0x100000) == 0
    || !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
    || CTLocalAllocPolicy::Alloc(v30, 0x40u, 0x20uLL, &ppvOut) < 0 )
  {
    goto LABEL_89;
  }
  v31 = (LPSTREAM *)ppvOut;
  v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), (LPSTREAM *)ppvOut);
  if ( v6 < 0 )
    goto LABEL_98;
  v32 = (IUnknown *)*((_QWORD *)this - 1);
  if ( v32 )
    v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v32, v31 + 1);
  if ( v6 < 0 )
    goto LABEL_98;
  v31[2] = (LPSTREAM)hWnd;
  *((_DWORD *)v31 + 6) = v38;
  v33 = SHCreateThread(DeleteItemsThreadProc, v31, 8u, 0LL);
  v34 = v6;
  if ( !v33 )
    v34 = -2147467259;
  v6 = v34;
  if ( v34 < 0 )
  {
LABEL_98:
    SafeReleaseMarshalInterface(v31);
    SafeReleaseMarshalInterface(v31 + 1);
    LocalFree(v31);
    if ( v6 < 0 )
    {
LABEL_89:
      v22 = DeleteItemsInDataObject(hWnd);
      goto LABEL_44;
    }
  }
LABEL_20:
  SetAppStartingCursor(hWnd, 0);
  return (unsigned int)v6;
}
