/*
 * XREFs of DPA_Search @ 0x1800F5370
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800DBF70 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0C70 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801D8A80 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801DBCFC (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802E00FC (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802E0810 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802E1D48 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802F93C0 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180332EE0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180333710 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803337C0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180333DC4 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180406CC0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18047F7CC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x1800F5420 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F5450 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // r14
  int v9; // edi
  __int64 v11; // rbx
  void *v12; // rdx
  int Applet; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // esi
  __int64 v18; // rdi
  int v19; // r14d
  __int64 v20; // rbx

  v7 = *(int *)hdpa;
  v9 = iStart;
  if ( (options & 1) == 0 )
  {
    v11 = iStart;
    if ( iStart >= v7 )
      return -1;
    while ( 1 )
    {
      v12 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v11);
      if ( pfnCompare == CTaskXmlFile::FindApplet )
        Applet = CTaskXmlFile::FindApplet(pFind, v12, lParam);
      else
        Applet = pfnCompare == DPAPidlCompare
               ? DPAPidlCompare(pFind, v12, lParam)
               : ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v12, lParam);
      if ( !Applet )
        break;
      ++v9;
      if ( ++v11 >= v7 )
        return -1;
    }
    return v9;
  }
  v15 = -1;
  v16 = 0;
  v17 = 0;
  LODWORD(v18) = 0;
  v19 = v7 - 1;
  if ( v19 < 0 )
  {
LABEL_18:
    if ( (options & 6) != 0 )
    {
      v15 = v18;
      if ( v16 > 0 )
        return v17;
    }
    return v15;
  }
  while ( 1 )
  {
    v18 = (v19 + v17) / 2;
    v16 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v18),
            lParam);
    if ( v16 >= 0 )
      break;
    v19 = v18 - 1;
LABEL_17:
    if ( v17 > v19 )
      goto LABEL_18;
  }
  if ( v16 > 0 )
  {
    v17 = v18 + 1;
    goto LABEL_17;
  }
  v20 = (v19 + v17) / 2;
  if ( (int)v18 > 0 )
  {
    do
    {
      if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
             pFind,
             *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v20 - 8),
             lParam) )
      {
        break;
      }
      LODWORD(v18) = v18 - 1;
      --v20;
    }
    while ( v20 > 0 );
  }
  return v18;
}
