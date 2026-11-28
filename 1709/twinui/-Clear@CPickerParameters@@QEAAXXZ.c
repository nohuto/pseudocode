/*
 * XREFs of ?Clear@CPickerParameters@@QEAAXXZ @ 0x180371FE0
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18037126C (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1803712E8 (--1CPickerParameters@@QEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CPickerParameters::Clear(CPickerParameters *this)
{
  IObjectCollection *pocFilesToUpdate; // rcx
  HSTRING__ *hstrSettingsIdentifier; // rcx
  HSTRING__ *hstrCommitButtonText; // rcx
  HSTRING__ *hstrSuggestedSaveFileName; // rcx
  HSTRING__ *hstrEnterpriseId; // rcx
  HSTRING__ *providerAppUserModelId; // rcx
  HSTRING__ *userInputMessage; // rcx
  HSTRING__ *updateContentId; // rcx

  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->punkVectorDisplayedFileExtensions);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->punkVectorPickerFileTypes);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->punkVectorDesiredContactFields);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->psiInitialLocation);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->psiDefaultLocation);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->psiNamespaceRoot);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->psiSuggestedSaveAsItem);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->psiTargetFolderLibrary);
  pocFilesToUpdate = this->pocFilesToUpdate;
  this->pocFilesToUpdate = 0LL;
  if ( pocFilesToUpdate )
    pocFilesToUpdate->Release(pocFilesToUpdate);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->punkUpdaterWindowInformation);
  WindowsDeleteString(this->hstrDefaultFileExtension);
  hstrSettingsIdentifier = this->hstrSettingsIdentifier;
  this->hstrDefaultFileExtension = 0LL;
  WindowsDeleteString(hstrSettingsIdentifier);
  hstrCommitButtonText = this->hstrCommitButtonText;
  this->hstrSettingsIdentifier = 0LL;
  WindowsDeleteString(hstrCommitButtonText);
  hstrSuggestedSaveFileName = this->hstrSuggestedSaveFileName;
  this->hstrCommitButtonText = 0LL;
  WindowsDeleteString(hstrSuggestedSaveFileName);
  hstrEnterpriseId = this->hstrEnterpriseId;
  this->hstrSuggestedSaveFileName = 0LL;
  WindowsDeleteString(hstrEnterpriseId);
  providerAppUserModelId = this->providerAppUserModelId;
  this->hstrEnterpriseId = 0LL;
  WindowsDeleteString(providerAppUserModelId);
  userInputMessage = this->userInputMessage;
  this->providerAppUserModelId = 0LL;
  WindowsDeleteString(userInputMessage);
  updateContentId = this->updateContentId;
  this->userInputMessage = 0LL;
  WindowsDeleteString(updateContentId);
  this->updateContentId = 0LL;
}
