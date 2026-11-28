/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18007972C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x1800430C0 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x18008AEE0 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18008B064 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SetAppStartingCursor @ 0x1800BD8F0 (SetAppStartingCursor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_ServiceExists @ 0x1800DE074 (IUnknown_ServiceExists.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x180243EEC (DeleteItemsInDataObject.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180250A10 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x180250B90 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251500 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180251840 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180251E54 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x180252868 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1802528C4 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x1802CC954 (SHLaunchPropSheet.c)
 *     DataObj_CanGoAsync @ 0x18042E62C (DataObj_CanGoAsync.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // r15d
  LPSTREAM *lpVerb; // rbx
  HRESULT v6; // esi
  unsigned int lpVerb_low; // r12d
  int v8; // edi
  HWND v9; // rax
  HWND v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  struct _DSA *v13; // rcx
  bool v14; // al
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // edx
  int v19; // ebx
  unsigned __int16 *AnsiOrUnicodeParam; // rdi
  DWORD fMask; // ecx
  __int64 v22; // rcx
  __int64 v23; // rdx
  void *v24; // rcx
  LPSTREAM *v25; // rbx
  IUnknown *v26; // rdx
  BOOL v27; // eax
  int v28; // edx
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  unsigned int v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v37; // [rsp+54h] [rbp-ACh]
  LPCWSTR psz; // [rsp+58h] [rbp-A8h]
  int v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+64h] [rbp-9Ch]
  struct _CMINVOKECOMMANDINFO *v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  LPSTREAM *ppStm; // [rsp+78h] [rbp-88h] BYREF
  int v44[4]; // [rsp+80h] [rbp-80h] BYREF
  _CMINVOKECOMMANDINFOEX v45; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v46[264]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  LOWORD(lpVerb) = -1;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v8 = 1, (a2->fMask & 0x4000) == 0) )
    v8 = 0;
  v9 = a2->hwnd;
  v44[0] = v8;
  if ( v9 )
    v10 = v9;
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
    v16 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_25;
  }
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v11 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v11 )
    {
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v35);
      if ( v6 < 0 )
        goto LABEL_21;
    }
    else
    {
      v12 = *((_DWORD *)this + 41);
      if ( lpVerb_low >= v12 )
      {
        v11 = *((_DWORD *)this + 42);
        if ( lpVerb_low < v11 )
        {
          LOWORD(lpVerb) = lpVerb_low - v12;
          v35 = lpVerb_low - v12;
          goto LABEL_15;
        }
        if ( lpVerb_low >= *((_DWORD *)this + 43) )
          goto LABEL_23;
      }
      v35 = lpVerb_low - v11;
    }
    goto LABEL_38;
  }
  if ( (int)SHMapICIVerbToCmdID(a2, &off_1805FC7B0, &v35) >= 0 )
  {
    if ( (*((_BYTE *)this + 1280) & 2) != 0 )
      goto LABEL_29;
    v6 = DCMIDMtoDFM(v35, &v35);
LABEL_38:
    if ( (*((_BYTE *)this + 1332) & 0x20) != 0 )
    {
      v17 = 0;
      v18 = 0;
      do
      {
        if ( v18 >= 8 )
          break;
        if ( v35 == *((_DWORD *)&unk_18067C910 + 2 * v18) )
          v17 = 1;
        ++v18;
      }
      while ( !v17 );
      if ( v17 )
        goto LABEL_21;
    }
    v19 = v44[0];
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               v44[0],
                                               (const unsigned __int16 *)a2[1].lpVerb,
                                               a2->lpParameters,
                                               v46,
                                               0x104u);
    ppStm = (LPSTREAM *)AnsiOrUnicodeParam;
    if ( v35 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        goto LABEL_21;
    }
    else if ( v35 == -4 )
    {
      AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                                 v19,
                                                 (const unsigned __int16 *)a2[1].lpParameters,
                                                 a2->lpDirectory,
                                                 v46,
                                                 0x104u);
      ppStm = (LPSTREAM *)AnsiOrUnicodeParam;
    }
    fMask = a2->fMask;
    v39 = *((_DWORD *)this + 38);
    v40 = *((_DWORD *)this + 40);
    v42 = *((_QWORD *)this - 1);
    v36 = 40;
    v37 = fMask;
    psz = AnsiOrUnicodeParam;
    v41 = a2;
    if ( (fMask & 0x20000000) != 0 )
    {
      v22 = *((_QWORD *)this + 14);
      if ( v22 )
      {
        *(_QWORD *)v44 = *(_QWORD *)&a2[1].nShow;
        DataObj_SetBlob(v22, (unsigned __int16)word_18070CBEC, v44, 8LL);
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           hWnd,
           *((_QWORD *)this + 14),
           12,
           v35,
           &v36);
    if ( v6 == -2147467263 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, LPSTREAM *))(**((_QWORD **)this + 13)
                                                                                            + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             hWnd,
             *((_QWORD *)this + 14),
             2,
             v35,
             ppStm);
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v6 != 1 )
      goto LABEL_21;
    v6 = 0;
    if ( *((_QWORD *)this + 14) )
    {
      if ( v35 == -13 )
      {
        v16 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
        goto LABEL_25;
      }
      if ( v35 != -10 )
      {
        if ( v35 != -7 )
        {
          if ( v35 != -5 )
          {
            if ( v35 == -4 )
            {
              v16 = CDefFolderMenu::_ProcessLink(
                      (CDefFolderMenu *)((char *)this - 16),
                      a2->hwnd,
                      (const unsigned __int16 *)ppStm,
                      a2->fMask);
            }
            else
            {
              if ( v35 <= 0xFFFFFFFC )
                goto LABEL_21;
              if ( v35 != -1 )
              {
                v29 = 12322LL;
                if ( v35 != -2 )
                  v29 = 12323LL;
                Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v29);
                v30 = 5;
                if ( v35 == -2 )
                  v30 = 2;
                v31 = *((_QWORD *)this + 14);
                v44[0] = v30;
                DataObj_SetBlob(v31, (unsigned __int16)word_180707A3C, v44, 4LL);
                if ( (unsigned int)DataObj_CanGoAsync(*((_QWORD *)this + 14)) )
                {
                  v32 = *((_QWORD *)this + 14);
                  v44[0] = 1;
                  DataObj_SetBlob(v32, (unsigned __int16)word_180707A62, v44, 4LL);
                }
                v33 = *((_QWORD *)this - 1);
                ppStm = 0LL;
                if ( (int)IUnknown_ServiceExists(v33, &SID_SiteWhereCommandsAffectView) >= 0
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
                  LOBYTE(v2) = v35 == -2;
                  ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[24].lpVtbl)(ppStm, v2);
                  ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
                }
                goto LABEL_21;
              }
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
              v23 = v37;
              if ( (v37 & 0x100000) != 0 )
              {
                if ( (unsigned int)DataObj_CanGoAsync(*((_QWORD *)this + 14))
                  && CTLocalAllocPolicy::Alloc(v24, 0x40u, 0x20uLL, (void **)&ppStm) >= 0 )
                {
                  v25 = ppStm;
                  v6 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm);
                  if ( v6 >= 0 )
                  {
                    v26 = (IUnknown *)*((_QWORD *)this - 1);
                    if ( v26 )
                      v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v26, v25 + 1);
                    if ( v6 >= 0 )
                    {
                      v25[2] = (LPSTREAM)hWnd;
                      *((_DWORD *)v25 + 6) = v37;
                      v27 = SHCreateThread(DeleteItemsThreadProc, v25, 8u, 0LL);
                      v28 = v6;
                      if ( !v27 )
                        v28 = -2147467259;
                      v6 = v28;
                      if ( v28 >= 0 )
                        goto LABEL_21;
                    }
                  }
                  SafeReleaseMarshalInterface(v25);
                  SafeReleaseMarshalInterface(v25 + 1);
                  LocalFree(v25);
                  if ( v6 >= 0 )
                    goto LABEL_21;
                }
                v23 = v37;
              }
              v16 = DeleteItemsInDataObject(hWnd, v23, *((_QWORD *)this - 1), *((_QWORD *)this + 14));
            }
LABEL_25:
            v6 = v16;
            goto LABEL_21;
          }
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
          if ( CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
          {
            v16 = SHLaunchPropSheet(*((IUnknown **)this + 14), psz, (int)&CLSID_ShellFileDefExt);
            goto LABEL_25;
          }
LABEL_29:
          v6 = -2147467259;
          goto LABEL_21;
        }
LABEL_95:
        v16 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), v2);
        goto LABEL_25;
      }
    }
    else if ( v35 != -10 )
    {
      if ( v35 != -7 )
        goto LABEL_21;
      goto LABEL_95;
    }
    v2 = 1;
    goto LABEL_95;
  }
  GetAnsiOrUnicodeParam(v8, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, (unsigned __int16 *)&v45, 0x40u);
  v35 = -1;
  if ( LOWORD(v45.cbSize) )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           hWnd,
           *((_QWORD *)this + 14),
           13,
           &v35,
           &v45) >= 0 )
      goto LABEL_38;
    LOWORD(lpVerb) = v35;
  }
LABEL_15:
  CopyInvokeInfo(&v45, a2);
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    lpVerb = (LPSTREAM *)v45.lpVerb;
  }
  else
  {
    lpVerb = (LPSTREAM *)(unsigned __int16)lpVerb;
    v45.lpVerb = (LPCSTR)(unsigned __int16)lpVerb;
  }
  v13 = (struct _DSA *)*((_QWORD *)this + 23);
  v14 = lpVerb_low == *((_DWORD *)this + 44);
  ppStm = 0LL;
  *((_BYTE *)this + 180) = v14;
  v6 = HDXA_LetHandlerProcessCommandEx(v13, (struct _CMINVOKECOMMANDINFO *)&v45);
  if ( v6 >= 0 )
  {
    if ( ppStm != lpVerb )
    {
      if ( v44[0] )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_21;
    }
LABEL_23:
    v6 = -2147024809;
  }
LABEL_21:
  SetAppStartingCursor(hWnd);
  return (unsigned int)v6;
}
