/*
 * XREFs of _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x1805207D0
 * Callers:
 *     ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180521180 (--_E-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@I.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1805239C0 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1802CB5FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[5];
  if ( v2 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
