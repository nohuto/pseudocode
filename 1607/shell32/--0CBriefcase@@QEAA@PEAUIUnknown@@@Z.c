/*
 * XREFs of ??0CBriefcase@@QEAA@PEAUIUnknown@@@Z @ 0x1803DC7F0
 * Callers:
 *     CFSBrfFolder_CreateInstance @ 0x1803DE9A0 (CFSBrfFolder_CreateInstance.c)
 * Callees:
 *     ??0CFSFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18019A530 (--0CFSFolder@@QEAA@PEAUIUnknown@@@Z.c)
 */

CBriefcase *__fastcall CBriefcase::CBriefcase(CBriefcase *this, struct IUnknown *a2)
{
  CFSFolder::CFSFolder(this, a2);
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 4) = &CBriefcase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)this = &CBriefcase::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 6) = &CBriefcase::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 7) = &CBriefcase::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 8) = &CBriefcase::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 9) = &CBriefcase::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 10) = &CBriefcase::`vftable'{for `IStorage'};
  *((_QWORD *)this + 11) = &CBriefcase::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 12) = &CBriefcase::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 13) = &CBriefcase::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 14) = &CBriefcase::`vftable'{for `ISetFolderEnumRestriction'};
  *((_QWORD *)this + 15) = &CBriefcase::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 16) = &CBriefcase::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 17) = &CBriefcase::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 18) = &CBriefcase::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 19) = &CBriefcase::`vftable'{for `IDelegateFolder'};
  *((_QWORD *)this + 20) = &CBriefcase::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 21) = &CBriefcase::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 22) = &CBriefcase::`vftable'{for `IRemoteComputer'};
  *((_QWORD *)this + 23) = &CBriefcase::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 24) = &CBriefcase::`vftable'{for `IContextMenuFactory'};
  *((_QWORD *)this + 25) = &CBriefcase::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 26) = &CBriefcase::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 27) = &CBriefcase::`vftable'{for `IFolderWithViewPreferences'};
  *((_QWORD *)this + 28) = &CBriefcase::`vftable'{for `IFolderSetNameOf'};
  *((_QWORD *)this + 29) = &CBriefcase::`vftable'{for `IBackReferencedObject'};
  *((_QWORD *)this + 30) = &CBriefcase::`vftable'{for `IShellFolderPropertyInformation'};
  *((_QWORD *)this + 31) = &CBriefcase::`vftable'{for `IShellFolderItemFactory'};
  *((_QWORD *)this + 32) = &CBriefcase::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 33) = &CBriefcase::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 34) = &CBriefcase::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 35) = &CBriefcase::`vftable'{for `IFolderWithElevationAttributes'};
  *((_QWORD *)this + 36) = &CBriefcase::`vftable'{for `IFolderWithJunctions'};
  *((_QWORD *)this + 37) = &CBriefcase::`vftable'{for `IPropertyInfoProvider'};
  *((_QWORD *)this + 38) = &CBriefcase::`vftable'{for `IColumnPreference'};
  *((_QWORD *)this + 39) = &CBriefcase::`vftable'{for `IFSFolderPriv'};
  *((_QWORD *)this + 40) = &CBriefcase::`vftable'{for `IObjectWithRegistryKey'};
  *((GUID *)this + 30) = GUID_86747ac0_42a0_1069_a2e6_08002b30309d;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 928));
  return this;
}
