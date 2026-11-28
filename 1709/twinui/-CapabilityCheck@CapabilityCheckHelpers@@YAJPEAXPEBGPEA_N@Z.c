/*
 * XREFs of ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x1804823B4
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180482940 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CapabilityCheckHelpers::CapabilityCheck(
        void *hImpersonationToken,
        const wchar_t *pfCapabilityPresent,
        bool *a3)
{
  IStoreApplicationCapabilityCheck *ptr; // rcx
  int v6; // ebx
  bool v7; // di
  HRESULT Instance; // eax
  bool v9; // al
  const wchar_t *fCapabilityPresent; // [rsp+58h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IStoreApplicationCapabilityCheck> spCapabilityCheck; // [rsp+60h] [rbp+18h] BYREF

  fCapabilityPresent = pfCapabilityPresent;
  spCapabilityCheck.ptr_ = 0LL;
  *a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCapabilityCheck);
  ptr = 0LL;
  v6 = -2147467263;
  spCapabilityCheck.ptr_ = 0LL;
  v7 = 1;
  if ( `CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper != 2 )
  {
    Instance = CoCreateInstance(
                 &CLSID_StoreApplicationCapabilityCheck,
                 0LL,
                 1u,
                 &GUID_25cde345_19f3_4b67_849b_65b93f60bb4b,
                 (LPVOID *)&spCapabilityCheck.ptr_);
    ptr = spCapabilityCheck.ptr_;
    v6 = Instance;
    v9 = Instance >= 0;
    if ( !`CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper )
      `CapabilityCheckHelpers::GetCapabilityCheckHelper'::`2'::tbGetHelper = 2 - v9;
  }
  if ( v6 >= 0 )
  {
    v6 = ptr->CapabilityCheck(ptr, hImpersonationToken, L"ID_CAP_PUBLIC_FOLDER_FULL", (int *)&fCapabilityPresent);
    if ( v6 < 0 || !(_DWORD)fCapabilityPresent )
      v7 = 0;
    *a3 = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCapabilityCheck);
  return (unsigned int)v6;
}
