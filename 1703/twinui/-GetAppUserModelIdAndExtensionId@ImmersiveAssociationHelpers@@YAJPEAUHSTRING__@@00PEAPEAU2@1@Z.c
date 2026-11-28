/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1804B0DAC
 * Callers:
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E8524 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     GetAppIdFromProgId @ 0x1804B10D8 (GetAppIdFromProgId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804B0BE4 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        HSTRING__ *hstrContractId,
        HSTRING__ *hstrPackageId,
        HSTRING__ *hstrActivatableClassId,
        HSTRING__ **phstrAppUserModelId,
        HSTRING__ **phstrExtensionId)
{
  HSTRING__ **v6; // rdi
  int ExtensionRegistration; // ebx
  HSTRING__ **v11; // rbx
  Windows::Foundation::IExeServerActivatableClassRegistration *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration> spActivatableClassReg; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> spServerActivatableClassReg; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerRegistration> spExeServerReg; // [rsp+68h] [rbp+38h] BYREF

  *phstrAppUserModelId = 0LL;
  v6 = phstrExtensionId;
  if ( phstrExtensionId )
    *phstrExtensionId = 0LL;
  phstrExtensionId = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&phstrExtensionId);
  ExtensionRegistration = RoGetExtensionRegistration(
                            hstrContractId,
                            hstrPackageId,
                            hstrActivatableClassId,
                            &phstrExtensionId);
  if ( ExtensionRegistration >= 0 )
  {
    spActivatableClassReg.ptr_ = 0LL;
    v11 = phstrExtensionId;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivatableClassReg);
    ExtensionRegistration = (*((__int64 (__fastcall **)(HSTRING__ **, Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration> *))*v11
                             + 10))(
                              v11,
                              &spActivatableClassReg);
    if ( ExtensionRegistration >= 0 )
    {
      spServerActivatableClassReg.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
                  &spActivatableClassReg,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> >)&spServerActivatableClassReg) >= 0 )
      {
        spExeServerReg.ptr_ = 0LL;
        ptr = spServerActivatableClassReg.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExeServerReg);
        ExtensionRegistration = ptr->get_ServerRegistration(ptr, &spExeServerReg.ptr_);
        if ( ExtensionRegistration >= 0 )
          ExtensionRegistration = spExeServerReg.ptr_->get_AppUserModelId(spExeServerReg.ptr_, phstrAppUserModelId);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExeServerReg);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServerActivatableClassReg);
      if ( ExtensionRegistration >= 0 && v6 )
        ExtensionRegistration = (*((__int64 (__fastcall **)(HSTRING__ **, HSTRING__ **))*phstrExtensionId + 9))(
                                  phstrExtensionId,
                                  v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivatableClassReg);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&phstrExtensionId);
  return (unsigned int)ExtensionRegistration;
}
