/*
 * XREFs of ??0CFSFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18019A530
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     ??0CBriefcase@@QEAA@PEAUIUnknown@@@Z @ 0x1803DC7F0 (--0CBriefcase@@QEAA@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

CFSFolder *__fastcall CFSFolder::CFSFolder(CFSFolder *this, struct IUnknown *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  CFSFolder *result; // rax

  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 4) = 1;
  if ( !a2 )
    a2 = (struct IUnknown *)((char *)this + 8);
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CFSFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CFSFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CFSFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 7) = &CFSFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 8) = &CFSFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 9) = &CFSFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 10) = &CFSFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 11) = &CFSFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 12) = &CFSFolder::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 13) = &CFSFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 14) = &CFSFolder::`vftable'{for `ISetFolderEnumRestriction'};
  *((_QWORD *)this + 15) = &CFSFolder::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 16) = &CFSFolder::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 17) = &CFSFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 18) = &CFSFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 19) = &CFSFolder::`vftable'{for `IDelegateFolder'};
  *((_QWORD *)this + 20) = &CFSFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 21) = &CFSFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 22) = &CFSFolder::`vftable'{for `IRemoteComputer'};
  *((_QWORD *)this + 23) = &CFSFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 24) = &CFSFolder::`vftable'{for `IContextMenuFactory'};
  *((_QWORD *)this + 25) = &CFSFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 26) = &CFSFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 27) = &CFSFolder::`vftable'{for `IFolderWithViewPreferences'};
  *((_QWORD *)this + 28) = &CFSFolder::`vftable'{for `IFolderSetNameOf'};
  *((_QWORD *)this + 29) = &CFSFolder::`vftable'{for `IBackReferencedObject'};
  *((_QWORD *)this + 30) = &CFSFolder::`vftable'{for `IShellFolderPropertyInformation'};
  *((_QWORD *)this + 31) = &CFSFolder::`vftable'{for `IShellFolderItemFactory'};
  *((_QWORD *)this + 32) = &CFSFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 33) = &CFSFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 34) = &CFSFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 35) = &CFSFolder::`vftable'{for `IFolderWithElevationAttributes'};
  *((_QWORD *)this + 36) = &CFSFolder::`vftable'{for `IFolderWithJunctions'};
  *((_QWORD *)this + 37) = &CFSFolder::`vftable'{for `IPropertyInfoProvider'};
  *((_QWORD *)this + 38) = &CFSFolder::`vftable'{for `IColumnPreference'};
  *((_QWORD *)this + 39) = &CFSFolder::`vftable'{for `IFSFolderPriv'};
  *((_QWORD *)this + 40) = &CFSFolder::`vftable'{for `IObjectWithRegistryKey'};
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  v3 = 8LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = -2LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_WORD *)this + 270) = 0;
  *((_DWORD *)this + 130) = -1;
  *((_DWORD *)this + 131) = 0;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_DWORD *)this + 141) = -1;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((GUID *)this + 36) = FOLDERTYPEID_Documents;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = &CCscComTaskContext::`vftable';
  v4 = (_QWORD *)((char *)this + 712);
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = -1;
  *((_QWORD *)this + 87) = 0LL;
  do
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4 += 3;
    --v3;
  }
  while ( v3 );
  *((_QWORD *)this + 113) = 0LL;
  result = this;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_DWORD *)this + 134) &= 0xFFFFFC00;
  return result;
}
