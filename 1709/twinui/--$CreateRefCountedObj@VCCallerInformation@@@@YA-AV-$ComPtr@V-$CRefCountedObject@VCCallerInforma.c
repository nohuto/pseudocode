/*
 * XREFs of ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x180413B3C
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CreateRefCountedObj<CCallerInformation>(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  CRefCountedObject<CCallerInformation> *v2; // rax

  v2 = (CRefCountedObject<CCallerInformation> *)operator new(0x50uLL, &std::nothrow);
  if ( v2 )
  {
    v2->_fPopulated = 0;
    v2->pszPackageFullName = 0LL;
    v2->pszPackageFamilyName = 0LL;
    v2->pszSQMPackageName = 0LL;
    v2->pszAppId = 0LL;
    v2->pszAppUserModelId = 0LL;
    v2->pszProcessImageName = 0LL;
    v2->userContextToken = 0LL;
    v2->__vftable = (CRefCountedObject<CCallerInformation>_vtbl *)CRefCountedObject<CCallerInformation>::`vftable';
    v2->_cRef = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result->ptr_ = (IAppLayoutItem *)v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
