/*
 * XREFs of ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x18044EEF4
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180453030 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
