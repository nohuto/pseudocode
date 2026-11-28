/*
 * XREFs of ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x1803722E8
 * Callers:
 *     ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x180373230 (-GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z @ 0x18036FCA8 (--$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPickerParameters::CopyTo(const PICKER_PARAMETERS *from, PICKER_PARAMETERS *pTo)
{
  IObjectCollection *pocFilesToUpdate; // rsi
  int v5; // esi
  unsigned int v6; // edx
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  pTo->type = from->type;
  pTo->mode = from->mode;
  pTo->contactSelectionMode = from->contactSelectionMode;
  pTo->selectionModeFlags = from->selectionModeFlags;
  pTo->kfidDefaultKnownFolder = from->kfidDefaultKnownFolder;
  pTo->fClientAllowsUX = from->fClientAllowsUX;
  pTo->fileUpdateMode = from->fileUpdateMode;
  pTo->sourceType = from->sourceType;
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->punkVectorDisplayedFileExtensions,
    (IQueryAssociations *)from->punkVectorDisplayedFileExtensions);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->punkVectorPickerFileTypes,
    (IQueryAssociations *)from->punkVectorPickerFileTypes);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->psiInitialLocation,
    (IQueryAssociations *)from->psiInitialLocation);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->psiDefaultLocation,
    (IQueryAssociations *)from->psiDefaultLocation);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->psiNamespaceRoot,
    (IQueryAssociations *)from->psiNamespaceRoot);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->psiSuggestedSaveAsItem,
    (IQueryAssociations *)from->psiSuggestedSaveAsItem);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->psiTargetFolderLibrary,
    (IQueryAssociations *)from->psiTargetFolderLibrary);
  pocFilesToUpdate = from->pocFilesToUpdate;
  if ( pTo->pocFilesToUpdate != pocFilesToUpdate )
  {
    SafeRelease<IShellItemArray>((IQueryAssociations **)&pTo->pocFilesToUpdate);
    if ( pocFilesToUpdate )
    {
      pocFilesToUpdate->AddRef(pocFilesToUpdate);
      pTo->pocFilesToUpdate = pocFilesToUpdate;
    }
  }
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(
    (IQueryAssociations **)&pTo->punkUpdaterWindowInformation,
    (IQueryAssociations *)from->punkUpdaterWindowInformation);
  v5 = WindowsDuplicateString(from->hstrDefaultFileExtension, &pTo->hstrDefaultFileExtension);
  if ( v5 < 0 )
  {
    v6 = 122;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "internal\\onecoreuapshell\\inc\\Picker.h", v5);
    return (unsigned int)v5;
  }
  v5 = WindowsDuplicateString(from->hstrSettingsIdentifier, &pTo->hstrSettingsIdentifier);
  if ( v5 < 0 )
  {
    v6 = 123;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(from->hstrCommitButtonText, &pTo->hstrCommitButtonText);
  if ( v5 < 0 )
  {
    v6 = 124;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(from->hstrSuggestedSaveFileName, &pTo->hstrSuggestedSaveFileName);
  if ( v5 < 0 )
  {
    v6 = 125;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(from->hstrEnterpriseId, &pTo->hstrEnterpriseId);
  if ( v5 < 0 )
  {
    v6 = 126;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(from->providerAppUserModelId, &pTo->providerAppUserModelId);
  if ( v5 < 0 )
  {
    v6 = 127;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(from->userInputMessage, &pTo->userInputMessage);
  if ( v5 < 0 )
  {
    v6 = 128;
    goto LABEL_6;
  }
  v8 = WindowsDuplicateString(from->updateContentId, &pTo->updateContentId);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x81u, "internal\\onecoreuapshell\\inc\\Picker.h", v8);
  return v9;
}
