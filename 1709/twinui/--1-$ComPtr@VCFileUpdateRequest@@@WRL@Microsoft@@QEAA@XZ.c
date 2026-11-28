/*
 * XREFs of ??1?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x180363200
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateRequest_CFileUpdateRequest_Microsoft::WRL::WeakRef_&___ptr64_enum_LOCAL_FILE_UPDATE_DISPOSITION_&___ptr64_Windows::Storage::IStorageFile_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x18036273C (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateRequest_CFileUpdateRequest_M_ea_18036273C.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$0 @ 0x180363FFD (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CFileUpdateRequest>::~ComPtr<CFileUpdateRequest>(
        Microsoft::WRL::ComPtr<CFileUpdateRequest> *this)
{
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(this);
}
