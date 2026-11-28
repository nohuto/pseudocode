/*
 * XREFs of ?Clear@CPickerParameters@@QEAAXXZ @ 0x1803A7A80
 * Callers:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1803A69DC (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1803A6A58 (--1CPickerParameters@@QEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x1803A6B00 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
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
