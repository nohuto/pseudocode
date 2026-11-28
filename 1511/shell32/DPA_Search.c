/*
 * XREFs of DPA_Search @ 0x1800C3500
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800F12E0 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180135000 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1801429E0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802D727C (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802D82B0 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     sub_180305F24 @ 0x180305F24 (sub_180305F24.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1803081F8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1803A9C70 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1803AD454 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803C5650 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803C5F60 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803C6020 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1803C6678 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1805100FC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18052880C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     pfnCompare @ 0x18010A0F0 (pfnCompare.c)
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x18014DCE0 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1801534C0 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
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
  __int64 v17; // rbx
  __int64 v18; // r12
  int Applet; // eax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // eax

  v7 = iStart;
  v9 = *(int *)hdpa;
  if ( (options & 1) == 0 )
  {
    v17 = v7;
    v18 = *(int *)hdpa;
    if ( v7 < v9 )
    {
      do
      {
        if ( pfnCompare == CTaskXmlFile::FindApplet )
        {
          Applet = CTaskXmlFile::FindApplet(pFind, *(void **)(*((_QWORD *)hdpa + 1) + 8 * v17), lParam);
        }
        else if ( pfnCompare == DPAPidlCompare )
        {
          Applet = DPAPidlCompare(pFind, *(void **)(*((_QWORD *)hdpa + 1) + 8 * v17), lParam);
        }
        else
        {
          Applet = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                     pFind,
                     *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v17),
                     lParam);
        }
        if ( !Applet )
          return v7;
        LODWORD(v7) = v7 + 1;
        ++v17;
      }
      while ( v17 < v18 );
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
    v15 = (v12 + v14) / 2;
    v13 = pfnCompare == ::pfnCompare
        ? CompareStringOrdinal((LPCWCH)pFind, -1, *(LPCWCH *)(*((_QWORD *)hdpa + 1) + 8 * v15), -1, 1) - 2
        : ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v15),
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
  v20 = (v12 + v14) / 2;
  if ( (int)v15 > 0 )
  {
    do
    {
      v21 = *((_QWORD *)hdpa + 1);
      if ( pfnCompare == ::pfnCompare )
        v22 = ::pfnCompare(pFind, *(void **)(v21 + 8 * v20 - 8), lParam);
      else
        v22 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                pFind,
                *(_QWORD *)(v21 + 8 * v20 - 8),
                lParam);
      if ( v22 )
        break;
      LODWORD(v15) = v15 - 1;
      --v20;
    }
    while ( v20 > 0 );
  }
  return v15;
}
