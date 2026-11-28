/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048D90
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18004CD2C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18001A608 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     SetAppStartingCursor @ 0x180082DD0 (SetAppStartingCursor.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18009505C (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180096074 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800FF3D0 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801913DC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AD248 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C10C0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     DeleteItemsInDataObject @ 0x1801EA238 (DeleteItemsInDataObject.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1801FD52C (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1801FD68C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1801FE428 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x1801FE890 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FF290 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1801FF454 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1801FF4A8 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x18026864C (SHLaunchPropSheet.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18047561C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // esi
  unsigned __int16 v4; // r12
  HRESULT v6; // edi
  unsigned int lpVerb_low; // r15d
  int v8; // r13d
  HWND v9; // rax
  HWND v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  LPSTREAM *lpVerb; // r14
  struct _DSA *v14; // rcx
  bool v15; // al
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // edx
  unsigned __int16 *AnsiOrUnicodeParam; // r15
  DWORD fMask; // ecx
  struct IDataObject *v22; // rcx
  HRESULT v23; // eax
  LPSTREAM *v24; // r13
  void *v25; // rcx
  LPSTREAM *v26; // r14
  IUnknown *v27; // rdx
  BOOL v28; // eax
  int v29; // edx
  __int64 v30; // rdx
  int v31; // eax
  struct IDataObject *v32; // rcx
  struct IDataObject *v33; // rcx
  struct IUnknown *v34; // rcx
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  unsigned int v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v38; // [rsp+54h] [rbp-ACh]
  unsigned __int16 *v39; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+64h] [rbp-9Ch]
  struct _CMINVOKECOMMANDINFO *v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  LPSTREAM *ppStm; // [rsp+78h] [rbp-88h] BYREF
  _QWORD Src[2]; // [rsp+80h] [rbp-80h] BYREF
  _CMINVOKECOMMANDINFOEX v46; // [rsp+90h] [rbp-70h] BYREF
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
  SetAppStartingCursor(v10);
  if ( a2->cbSize < 0x38 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 32) )
  {
    v17 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_25;
  }
  if ( a2->lpVerb < (LPCSTR)0x10000 )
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
          goto LABEL_23;
      }
      v36 = lpVerb_low - v11;
    }
    goto LABEL_38;
  }
  if ( SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1804E2C90, &v36) >= 0 )
  {
    if ( (*((_BYTE *)this + 1280) & 2) != 0 )
      goto LABEL_29;
    v6 = DCMIDMtoDFM(v36, &v36);
LABEL_38:
    if ( (*((_BYTE *)this + 1332) & 0x20) != 0 )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        if ( v19 >= 8 )
          break;
        if ( v36 == *((_DWORD *)&unk_180575360 + 2 * v19) )
          v18 = 1;
        ++v19;
      }
      while ( !v18 );
      if ( v18 )
        goto LABEL_20;
    }
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               v8,
                                               (const unsigned __int16 *)a2[1].lpVerb,
                                               a2->lpParameters,
                                               v47,
                                               0x104u);
    ppStm = (LPSTREAM *)AnsiOrUnicodeParam;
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
      ppStm = (LPSTREAM *)AnsiOrUnicodeParam;
    }
    fMask = a2->fMask;
    v40 = *((_DWORD *)this + 38);
    v41 = *((_DWORD *)this + 40);
    v43 = *((_QWORD *)this - 1);
    v37 = 40;
    v38 = fMask;
    v39 = AnsiOrUnicodeParam;
    v42 = a2;
    if ( (fMask & 0x20000000) != 0 )
    {
      v22 = (struct IDataObject *)*((_QWORD *)this + 14);
      if ( v22 )
      {
        Src[0] = *(_QWORD *)&a2[1].nShow;
        DataObj_SetBlob(v22, g_cfOFFSETS_Storage, Src, 8uLL);
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            hWnd,
            *((_QWORD *)this + 14),
            12,
            v36,
            &v37);
    v24 = ppStm;
    v6 = v23;
    if ( v23 == -2147467263 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, LPSTREAM *))(**((_QWORD **)this + 13)
                                                                                            + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             hWnd,
             *((_QWORD *)this + 14),
             2,
             v36,
             ppStm);
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v6 != 1 )
      goto LABEL_20;
    v6 = 0;
    if ( *((_QWORD *)this + 14) )
    {
      if ( v36 == -13 )
      {
        v17 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
        goto LABEL_25;
      }
      if ( v36 != -10 )
      {
        if ( v36 != -7 )
        {
          if ( v36 != -5 )
          {
            if ( v36 == -4 )
            {
              v17 = CDefFolderMenu::_ProcessLink(
                      (CDefFolderMenu *)((char *)this - 16),
                      a2->hwnd,
                      (const unsigned __int16 *)v24,
                      a2->fMask);
            }
            else
            {
              if ( v36 <= 0xFFFFFFFC )
                goto LABEL_20;
              if ( v36 != -1 )
              {
                v30 = 12322LL;
                if ( v36 != -2 )
                  v30 = 12323LL;
                Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v30);
                v31 = 5;
                if ( v36 == -2 )
                  v31 = 2;
                v32 = (struct IDataObject *)*((_QWORD *)this + 14);
                LODWORD(Src[0]) = v31;
                DataObj_SetBlob(v32, (unsigned __int16)word_1805EF22C, Src, 4uLL);
                if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
                {
                  v33 = (struct IDataObject *)*((_QWORD *)this + 14);
                  LODWORD(Src[0]) = 1;
                  DataObj_SetBlob(v33, (unsigned __int16)word_1805EF250, Src, 4uLL);
                }
                v34 = (struct IUnknown *)*((_QWORD *)this - 1);
                ppStm = 0LL;
                if ( (int)IUnknown_ServiceExists(v34, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
                  && IUnknown_QueryService(
                       *((IUnknown **)this - 1),
                       &IID_IFolderView,
                       &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                       (void **)&ppStm) >= 0 )
                {
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[25].lpVtbl)(ppStm, *((_QWORD *)this + 14));
                }
                OleSetClipboard(*((LPDATAOBJECT *)this + 14));
                if ( ppStm )
                {
                  LOBYTE(v2) = v36 == -2;
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[24].lpVtbl)(ppStm, v2);
                  ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
                }
                goto LABEL_20;
              }
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
              if ( (v38 & 0x100000) != 0
                && (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
                && CTLocalAllocPolicy::Alloc(v25, 0x40u, 0x20uLL, (void **)&ppStm) >= 0 )
              {
                v26 = ppStm;
                v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm);
                if ( v6 >= 0 )
                {
                  v27 = (IUnknown *)*((_QWORD *)this - 1);
                  if ( v27 )
                    v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v27, v26 + 1);
                  if ( v6 >= 0 )
                  {
                    v26[2] = (LPSTREAM)hWnd;
                    *((_DWORD *)v26 + 6) = v38;
                    v28 = SHCreateThread(DeleteItemsThreadProc, v26, 8u, 0LL);
                    v29 = v6;
                    if ( !v28 )
                      v29 = -2147467259;
                    v6 = v29;
                    if ( v29 >= 0 )
                      goto LABEL_20;
                  }
                }
                SafeReleaseMarshalInterface(v26);
                SafeReleaseMarshalInterface(v26 + 1);
                LocalFree(v26);
                if ( v6 >= 0 )
                  goto LABEL_20;
              }
              v17 = DeleteItemsInDataObject(hWnd);
            }
LABEL_25:
            v6 = v17;
            goto LABEL_20;
          }
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
          if ( CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
          {
            v17 = SHLaunchPropSheet(*((_QWORD *)this + 14), v39, &CLSID_ShellFileDefExt);
            goto LABEL_25;
          }
LABEL_29:
          v6 = -2147467259;
          goto LABEL_20;
        }
LABEL_94:
        v17 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v2);
        goto LABEL_25;
      }
    }
    else if ( v36 != -10 )
    {
      if ( v36 != -7 )
        goto LABEL_20;
      goto LABEL_94;
    }
    v2 = 1;
    goto LABEL_94;
  }
  GetAnsiOrUnicodeParam(v8, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, (unsigned __int16 *)&v46, 0x40u);
  v36 = -1;
  if ( LOWORD(v46.cbSize) )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           hWnd,
           *((_QWORD *)this + 14),
           13,
           &v36,
           &v46) >= 0 )
      goto LABEL_38;
    v4 = v36;
  }
LABEL_14:
  CopyInvokeInfo(&v46, a2);
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    lpVerb = (LPSTREAM *)v46.lpVerb;
  }
  else
  {
    lpVerb = (LPSTREAM *)v4;
    v46.lpVerb = (LPCSTR)v4;
  }
  v14 = (struct _DSA *)*((_QWORD *)this + 23);
  v15 = lpVerb_low == *((_DWORD *)this + 44);
  ppStm = 0LL;
  *((_BYTE *)this + 180) = v15;
  v6 = HDXA_LetHandlerProcessCommandEx(v14, (struct _CMINVOKECOMMANDINFO *)&v46);
  if ( v6 >= 0 )
  {
    if ( ppStm != lpVerb )
    {
      if ( LODWORD(Src[0]) )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_20;
    }
LABEL_23:
    v6 = -2147024809;
  }
LABEL_20:
  SetAppStartingCursor(hWnd);
  return (unsigned int)v6;
}
