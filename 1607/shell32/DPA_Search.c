/*
 * XREFs of DPA_Search @ 0x1800706F0
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800D99D0 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012BF64 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143E30 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18015194C (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180291450 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1802946CC (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x180375858 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x180375F98 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x180377548 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x18038F770 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803C69F0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803C7100 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803C71C0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180495254 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1804FCB84 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     s_CompareStringCallback @ 0x1800D8420 (s_CompareStringCallback.c)
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x180139FF0 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18014C030 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // rdi
  __int64 v9; // r8
  int v11; // ebx
  int v12; // r15d
  int v13; // eax
  int v14; // ebp
  __int64 v15; // rdi
  int v16; // eax
  __int64 v18; // rbx
  __int64 v19; // r15
  void *v20; // rdx
  int Applet; // eax
  __int64 v22; // rbx
  void *v23; // rdx
  int v24; // eax

  v7 = iStart;
  v9 = *(int *)hdpa;
  if ( (options & 1) == 0 )
  {
    v18 = v7;
    v19 = *(int *)hdpa;
    if ( v7 < v9 )
    {
      do
      {
        v20 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v18);
        if ( pfnCompare == CTaskXmlFile::FindApplet )
        {
          Applet = CTaskXmlFile::FindApplet(pFind, v20, lParam);
        }
        else if ( pfnCompare == DPAPidlCompare )
        {
          Applet = DPAPidlCompare(pFind, v20, lParam);
        }
        else
        {
          Applet = ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v20, lParam);
        }
        if ( !Applet )
          return v7;
        LODWORD(v7) = v7 + 1;
        ++v18;
      }
      while ( v18 < v19 );
    }
    return -1;
  }
  v11 = -1;
  v12 = v9 - 1;
  v13 = 0;
  v14 = 0;
  LODWORD(v15) = 0;
  if ( (int)v9 - 1 < 0 )
  {
LABEL_8:
    if ( (options & 6) != 0 )
    {
      v11 = v15;
      if ( v13 > 0 )
        return v14;
    }
    return v11;
  }
  while ( 1 )
  {
    v16 = (v12 + v14) / 2;
    v15 = v16;
    v13 = pfnCompare == s_CompareStringCallback
        ? CompareStringOrdinal((LPCWCH)pFind, -1, *(LPCWCH *)(*((_QWORD *)hdpa + 1) + 8LL * v16), -1, 1) - 2
        : ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v16),
            lParam);
    if ( v13 >= 0 )
      break;
    v12 = v15 - 1;
LABEL_7:
    if ( v14 > v12 )
      goto LABEL_8;
  }
  if ( v13 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_7;
  }
  v22 = v15;
  if ( (int)v15 > 0 )
  {
    do
    {
      v23 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v22 - 8);
      if ( pfnCompare == s_CompareStringCallback )
        v24 = s_CompareStringCallback(pFind, v23, lParam);
      else
        v24 = ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v23, lParam);
      if ( v24 )
        break;
      LODWORD(v15) = v15 - 1;
      --v22;
    }
    while ( v22 > 0 );
  }
  return v15;
}
