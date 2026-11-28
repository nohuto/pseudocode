/*
 * XREFs of ??0CPickerParameters@@QEAA@XZ @ 0x180370C98
 * Callers:
 *     ??0CFilePicker@@QEAA@XZ @ 0x180370B7C (--0CFilePicker@@QEAA@XZ.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerParameters::CPickerParameters(CPickerParameters *this)
{
  this->selectionModeFlags = PICKER_SELECTION_MODE_FLAGS_SINGLE;
  *(_QWORD *)&this->type = 0LL;
  this->contactSelectionMode = CONTACT_SELECTION_MODE_CONTACTS;
  this->punkVectorDisplayedFileExtensions = 0LL;
  this->punkVectorPickerFileTypes = 0LL;
  this->punkVectorDesiredContactFields = 0LL;
  this->psiInitialLocation = 0LL;
  this->psiDefaultLocation = 0LL;
  this->psiNamespaceRoot = 0LL;
  this->psiSuggestedSaveAsItem = 0LL;
  this->psiTargetFolderLibrary = 0LL;
  this->providerAppUserModelId = 0LL;
  this->userInputMessage = 0LL;
  this->updateContentId = 0LL;
  this->hstrDefaultFileExtension = 0LL;
  this->hstrSettingsIdentifier = 0LL;
  this->hstrCommitButtonText = 0LL;
  this->hstrSuggestedSaveFileName = 0LL;
  this->hstrEnterpriseId = 0LL;
  *(_QWORD *)&this->fClientAllowsUX = 0LL;
  this->pocFilesToUpdate = 0LL;
  this->punkUpdaterWindowInformation = 0LL;
  this->sourceType = SOURCE_TYPE_WIN8;
  this->kfidDefaultKnownFolder = GUID_NULL;
}
