/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180523B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C059C (--$-0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x18014FDC8 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1802CA13C (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x18051F3E0 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIShellItem@@U5@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIShellItem@@3AEBV_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Z @ 0x18051FE8C (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_18051FE8C.c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_ @ 0x180520824 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  int ValidatedStorageItem; // ebx
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-31h] BYREF
  SizeConversionViewInfo *v13; // [rsp+48h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  _BYTE v15[32]; // [rsp+58h] [rbp-11h] BYREF
  SizeConversionViewInfo *v16[2]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v17[56]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v19);
  if ( ValidatedStorageItem >= 0 )
  {
    v11 = 0LL;
    ValidatedStorageItem = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                             &v19,
                             &v11);
    if ( ValidatedStorageItem >= 0 )
    {
      v18 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v18);
      if ( ValidatedStorageItem >= 0 )
      {
        CMarshaledInterface::CMarshaledInterface(&v13, a1);
        v14 = 0LL;
        if ( !v13 || (v14 = a1 - 16, a1 == 16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((__int64)v15, 2);
          CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(
            (AgileGitPtr *)v16,
            (const struct AgileGitPtr *)&v13);
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v17,
            (const struct Windows::Internal::AsyncWindowOperation *)v15);
          v8 = *(_QWORD *)(a1 + 40);
          v12[2] = 0;
          v12[0] = 1;
          v12[1] = 128;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,IShellItem,IShellItem,_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>(
                                   (__int64)v12,
                                   a3,
                                   v9,
                                   v8,
                                   v18,
                                   (__int64)v16);
          lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_(v16);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v15);
        }
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)ValidatedStorageItem;
}
