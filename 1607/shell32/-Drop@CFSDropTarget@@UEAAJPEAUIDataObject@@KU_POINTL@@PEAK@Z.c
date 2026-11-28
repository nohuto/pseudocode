/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18015211C (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180152268 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18015D448 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18015D8EC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180178CF0 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180179150 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801792C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180179A28 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180179BB0 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18027F5C4 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x180449990 (DataObj_GoAsyncForCompat.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18044AB5C (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18044AC84 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     TransferFileContents @ 0x1804A74EC (TransferFileContents.c)
 */

__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CFSDropTarget *v5; // rsi
  int Package; // edi
  HMENU v10; // r13
  unsigned int v11; // eax
  int v12; // r9d
  struct IDataObject *v13; // rcx
  int v14; // r13d
  char *v15; // r15
  int v16; // esi
  unsigned int v17; // edi
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r11d
  int v21; // r10d
  int v22; // r9d
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // r8
  struct IDataObject *v27; // rcx
  int EnterpriseId; // eax
  unsigned __int16 *v29; // rcx
  int v30; // edx
  unsigned int v31; // [rsp+28h] [rbp-D8h]
  HMENU hMenu; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  unsigned __int16 v38[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  Package = 0;
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v10 = hMenu;
  v11 = CFSDropTarget::_DetermineEffects(v5, a3, a5, hMenu);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_19;
  }
  Package = CFSDropTarget::_DragDropMenu(v5, v11, a4, a5, hMenu, v31, (unsigned int *)&ppidl);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(*((struct IShellFolder **)this + 3), 0x8000u, v38, v12);
    v13 = (struct IDataObject *)*((_QWORD *)this + 6);
    if ( v13 )
      DataObj_SetBlob(v13, (unsigned __int16)word_1806BA8F8, &CLSID_ShellFSFolder, 0x10uLL);
    v14 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_16;
    if ( (unsigned int)ppidl <= 3 )
    {
LABEL_7:
      v15 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x80);
      if ( v15 )
      {
        v16 = *((_DWORD *)this + 28);
        v17 = *a5;
        v18 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
        v19 = *(_QWORD *)((char *)this + 92);
        v20 = *((_DWORD *)this + 22);
        v21 = *((_DWORD *)this + 20);
        v22 = *((_DWORD *)this + 29);
        v23 = *((_DWORD *)this + 21);
        v24 = *((_QWORD *)this + 4);
        *((_DWORD *)v15 + 11) = *((_DWORD *)this + 10);
        *((_DWORD *)v15 + 14) = v16;
        v5 = (CFSDropTarget *)((char *)this - 16);
        *((_QWORD *)v15 + 1) = v24;
        *((_DWORD *)v15 + 4) = v14;
        *((_DWORD *)v15 + 5) = v23;
        *((_DWORD *)v15 + 6) = v22;
        *((_DWORD *)v15 + 7) = v21;
        *((_DWORD *)v15 + 8) = v20;
        *(_QWORD *)(v15 + 36) = v19;
        *((_DWORD *)v15 + 12) = v18;
        *((_DWORD *)v15 + 13) = v17;
        *((_QWORD *)v15 + 13) = 0LL;
        *((_QWORD *)v15 + 14) = 0LL;
        *((_QWORD *)v15 + 15) = 0LL;
        *(_QWORD *)v15 = 0LL;
        *((_QWORD *)v15 + 8) = 0LL;
        *((_QWORD *)v15 + 9) = 0LL;
        *((_QWORD *)v15 + 10) = 0LL;
        *((_QWORD *)v15 + 11) = 0LL;
        *((_QWORD *)v15 + 12) = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      if ( !v15 )
      {
        Package = -2147024882;
        goto LABEL_15;
      }
      Package = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
      if ( Package < 0 )
      {
        CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
        goto LABEL_15;
      }
      if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
      {
        switch ( v14 )
        {
          case 1:
            v30 = 40977;
LABEL_44:
            Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v30, v25, *((_QWORD *)this + 6));
            break;
          case 2:
            v30 = 40978;
            goto LABEL_44;
          case 3:
            v30 = 12321;
            goto LABEL_44;
        }
      }
      if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 6))
        || (unsigned int)DataObj_GoAsyncForCompat(*((_QWORD *)this + 6)) )
      {
        Package = CFSDropTargetHelper::AsyncDrop(
                    (struct _ITEMIDLIST_RELATIVE **)v15,
                    (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                    *((IUnknown **)this + 6),
                    *((IUnknown **)this + 13),
                    *((struct IShellFolder2 **)this + 3));
        if ( Package >= 0 )
        {
LABEL_14:
          CoTaskMemFree(ppidl);
LABEL_15:
          CFSDropTarget::_PrepLogicalEffect(v5, a5);
LABEL_16:
          v10 = hMenu;
          goto LABEL_17;
        }
      }
      else
      {
        Package = CFSDropTargetHelper::SyncDrop(
                    (CFSDropTargetHelper *)v15,
                    (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                    *((IUnknown **)this + 6),
                    *((IUnknown **)this + 13),
                    *((IUnknown **)this + 3),
                    *((IUnknown **)this - 1));
      }
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
      goto LABEL_14;
    }
    if ( (unsigned int)ppidl <= 6 )
      goto LABEL_16;
    if ( (unsigned int)ppidl > 8 )
    {
      if ( (unsigned int)ppidl <= 0xA )
        goto LABEL_7;
      if ( (_DWORD)ppidl != 11 )
      {
        if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
          Package = CFSDropTarget::_CreatePackage(v5, *((struct IDataObject **)this + 6));
        goto LABEL_16;
      }
    }
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( *((_QWORD *)this + 17) )
    {
      v29 = (unsigned __int16 *)*((_QWORD *)this + 17);
      v35 = v29;
      Package = 0;
      v37 = -1LL;
      v36 = -1LL;
      *((_QWORD *)this + 17) = 0LL;
      *((_QWORD *)this + 19) = 0LL;
      *((_QWORD *)this + 18) = 0LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      v27 = (struct IDataObject *)*((_QWORD *)this + 6);
      v36 = -1LL;
      v37 = -1LL;
      EnterpriseId = DataObj_GetEnterpriseId(v27, &v35);
      v29 = v35;
      Package = EnterpriseId;
    }
    if ( Package >= 0 )
    {
      Package = TransferFileContents(*((struct IUnknown **)this - 1), v38, *((struct IDataObject **)this + 6), *a5, v29);
      if ( Package < 0 )
        *a5 = 0;
      else
        CFSDropTarget::_PrepLogicalEffect(v5, a5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    goto LABEL_16;
  }
LABEL_17:
  SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
  if ( Package < 0 )
    *a5 = 0;
LABEL_19:
  DestroyMenu(v10);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  return (unsigned int)Package;
}
