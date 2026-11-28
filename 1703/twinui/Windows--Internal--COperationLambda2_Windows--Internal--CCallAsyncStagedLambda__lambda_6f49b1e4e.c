/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x1801C2144
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___ @ 0x1801C02F4 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1801C02F4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Initialize@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUIFolderLauncherOptions@System@2@@Z @ 0x1801BEDFC (--$Initialize@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpt.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
        Windows::Storage::IStorageFolder *pMarshal1,
        Windows::System::IFolderLauncherOptions *pMarshal2,
        Windows::System::IFolderLauncherOptions *lambda,
        __int64 a4)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // r14
  Windows::Storage::IStorageFolder_vtbl *v9; // rax
  int AgileReference; // ebx
  ICallingProcessInfo *ptr; // r8
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pMarshal1[2];
  pMarshal1->__vftable = (Windows::Storage::IStorageFolder_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  pMarshal1[4].__vftable = *(Windows::Storage::IStorageFolder_vtbl **)a4;
  *(_QWORD *)a4 = 0LL;
  pMarshal1[5].__vftable = *(Windows::Storage::IStorageFolder_vtbl **)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  pMarshal1[6].__vftable = *(Windows::Storage::IStorageFolder_vtbl **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  pMarshal1[7].__vftable = 0LL;
  v9 = *(Windows::Storage::IStorageFolder_vtbl **)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  pMarshal1[7].__vftable = v9;
  LODWORD(pMarshal1[8].__vftable) = *(_DWORD *)(a4 + 32);
  BYTE4(pMarshal1[8].__vftable) = *(_BYTE *)(a4 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&pMarshal1[9],
    (const Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&pMarshal1[13],
    (const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a4 + 72));
  pMarshal1[13].__vftable = (Windows::Storage::IStorageFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
  AgileReference = 0;
  if ( pMarshal2 )
  {
    v12.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                       pMarshal2,
                       (IAgileReference **)&v12);
    if ( AgileReference >= 0 )
    {
      ptr = v4->ptr_;
      v4->ptr_ = v12.ptr_;
      v12.ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  }
  LODWORD(pMarshal1[1].__vftable) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::Initialize<Windows::System::IFolderLauncherOptions>(
                       (Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions> *)&pMarshal1[3],
                       lambda);
  LODWORD(pMarshal1[1].__vftable) = AgileReference;
}
