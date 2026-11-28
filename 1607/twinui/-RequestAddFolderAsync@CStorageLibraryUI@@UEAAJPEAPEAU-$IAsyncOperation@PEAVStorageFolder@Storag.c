/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1805239C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1802CA0E4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1802CA13C (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18048B0E0 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x18051F680 (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIShellItem@@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIShellItem@@AEBV_lambda_7fcf3782870838d873d2019922978636_@@@Z @ 0x18051FF04 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorage.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x1805207D0 (_lambda_7fcf3782870838d873d2019922978636_--__lambda_7fcf3782870838d873d2019922978636_.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestAddFolderAsync(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v13; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+C0h] [rbp+6Fh] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v16);
  v4 = v16;
  if ( v16 )
  {
    CreateRefCountedObj<CCallerInformation>(&v16);
    v6 = v16;
    if ( v16 )
    {
      v5 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v16 + 8), 0LL, 0LL);
      if ( v5 >= 0 )
      {
        Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((__int64)v12, 2);
        v7 = *(_QWORD *)v4;
        v13 = v4;
        (*(void (__fastcall **)(__int64))(v7 + 8))(v4);
        Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
          (Windows::Internal::AsyncWindowOperation *)v14,
          (const struct Windows::Internal::AsyncWindowOperation *)v12);
        v15 = v6;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
        v8 = *(_QWORD *)(a1 + 40);
        v11[2] = 0;
        v11[0] = 1;
        v11[1] = 128;
        v5 = Windows::Internal::MakeStagedAsyncOperation<CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Storage::StorageFolder *,Windows::Internal::ComTaskPoolHandler,IShellItem,_lambda_7fcf3782870838d873d2019922978636_>(
               (__int64)v11,
               a2,
               v9,
               v8,
               (__int64)&v13);
        lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_(&v13);
        Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      v5 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
