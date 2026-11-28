/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     SHLoadPopupMenu @ 0x1800C50B0 (SHLoadPopupMenu.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DataObj_CanGoAsync @ 0x18042E62C (DataObj_CanGoAsync.c)
 *     DataObj_GoAsyncForCompat @ 0x18042E808 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180447754 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804478FC (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180447C1C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180448C4C (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180449334 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180449734 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180449974 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18044A1EC (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x18044B1C4 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x18044C564 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x1804A30BC (TransferFileContents.c)
 *     DataObj_GetEnterpriseId @ 0x1804F7254 (DataObj_GetEnterpriseId.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 *     SetExplorerCommandInvocationLocation @ 0x180506004 (SetExplorerCommandInvocationLocation.c)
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
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // rcx
  unsigned __int16 *v15; // rcx
  char *v16; // r15
  int v17; // esi
  unsigned int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // rcx
  int v21; // r11d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HMENU v29; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  unsigned __int16 v35[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  Package = 0;
  v29 = SHLoadPopupMenu(g_hinst, 0xC4u);
  v10 = v29;
  v11 = CFSDropTarget::_DetermineEffects(v5, a3, a5, v29);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  Package = CFSDropTarget::_DragDropMenu(v5, v11, a4, a5, v29, v28, (unsigned int *)&ppidl);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v35);
    v12 = *((_QWORD *)this + 6);
    if ( v12 )
      DataObj_SetBlob(v12, (unsigned __int16)word_180707A48, &CLSID_ShellFSFolder, (unsigned int)(Package + 15));
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl <= 6 )
      {
LABEL_21:
        v10 = v29;
        goto LABEL_45;
      }
      if ( (unsigned int)ppidl <= 8 )
      {
LABEL_14:
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        if ( *((_QWORD *)this + 17) )
        {
          v15 = (unsigned __int16 *)*((_QWORD *)this + 17);
          v32 = v15;
          v34 = -1LL;
          v33 = -1LL;
          *((_QWORD *)this + 17) = 0LL;
          *((_QWORD *)this + 19) = 0LL;
          *((_QWORD *)this + 18) = 0LL;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v14 = *((_QWORD *)this + 6);
          v33 = -1LL;
          v34 = -1LL;
          DataObj_GetEnterpriseId(v14, &v32);
          v15 = v32;
        }
        Package = TransferFileContents(
                    *((struct IUnknown **)this - 1),
                    v35,
                    *((struct IDataObject **)this + 6),
                    *a5,
                    v15);
        if ( Package < 0 )
          *a5 = 0;
        else
          CFSDropTarget::_PrepLogicalEffect(v5, a5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        goto LABEL_21;
      }
      if ( (unsigned int)ppidl > 0xA )
      {
        if ( (_DWORD)ppidl != 11 )
        {
          if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
            Package = CFSDropTarget::_CreatePackage(v5, *((struct IDataObject **)this + 6));
          goto LABEL_21;
        }
        goto LABEL_14;
      }
    }
    v16 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x80);
    if ( v16 )
    {
      v17 = *((_DWORD *)this + 28);
      v18 = *a5;
      v19 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
      v20 = *(_QWORD *)((char *)this + 92);
      v21 = *((_DWORD *)this + 22);
      v22 = *((_DWORD *)this + 20);
      v23 = *((_DWORD *)this + 29);
      v24 = *((_DWORD *)this + 21);
      v25 = *((_QWORD *)this + 4);
      *((_DWORD *)v16 + 11) = *((_DWORD *)this + 10);
      *((_DWORD *)v16 + 14) = v17;
      v5 = (CFSDropTarget *)((char *)this - 16);
      *((_QWORD *)v16 + 1) = v25;
      *((_DWORD *)v16 + 4) = v13;
      *((_DWORD *)v16 + 5) = v24;
      *((_DWORD *)v16 + 6) = v23;
      *((_DWORD *)v16 + 7) = v22;
      *((_DWORD *)v16 + 8) = v21;
      *(_QWORD *)(v16 + 36) = v20;
      *((_DWORD *)v16 + 12) = v19;
      *((_DWORD *)v16 + 13) = v18;
      *((_QWORD *)v16 + 13) = 0LL;
      *((_QWORD *)v16 + 14) = 0LL;
      *((_QWORD *)v16 + 15) = 0LL;
      *(_QWORD *)v16 = 0LL;
      *((_QWORD *)v16 + 8) = 0LL;
      *((_QWORD *)v16 + 9) = 0LL;
      *((_QWORD *)v16 + 10) = 0LL;
      *((_QWORD *)v16 + 11) = 0LL;
      *((_QWORD *)v16 + 12) = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
    {
      Package = -2147024882;
      goto LABEL_44;
    }
    Package = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( Package < 0 )
    {
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v16);
      goto LABEL_44;
    }
    if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v26 = 40977LL;
LABEL_35:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v26);
          break;
        case 2:
          v26 = 40978LL;
          goto LABEL_35;
        case 3:
          v26 = 12321LL;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)DataObj_CanGoAsync(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))
      || DataObj_GoAsyncForCompat(*((__int64 **)this + 6)) )
    {
      Package = CFSDropTargetHelper::AsyncDrop(
                  (struct _ITEMIDLIST_RELATIVE **)v16,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((struct IDataObject **)this + 6),
                  *((struct IFolderView2 **)this + 13),
                  *((struct IShellFolder2 **)this + 3));
      if ( Package >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        CFSDropTarget::_PrepLogicalEffect(v5, a5);
        goto LABEL_21;
      }
    }
    else
    {
      Package = CFSDropTargetHelper::SyncDrop(
                  (struct _ITEMIDLIST_RELATIVE **)v16,
                  (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                  *((IUnknown **)this + 6),
                  *((IUnknown **)this + 13),
                  *((IUnknown **)this + 3),
                  *((IUnknown **)this - 1));
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v16);
    goto LABEL_41;
  }
LABEL_45:
  SetExplorerCommandInvocationLocation(*((_QWORD *)this - 1), 0LL);
  if ( Package < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(v10);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  return (unsigned int)Package;
}
