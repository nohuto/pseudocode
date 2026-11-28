/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x1801C2050
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions__lambda_1cee751240d47cf64d575ab2c44c9828___ @ 0x1801C0448 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Wi_ea_1801C0448.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1801BEE78 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x1801BEF70 (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_(
        Windows::Foundation::IUriRuntimeClass *pMarshal1,
        Windows::Foundation::IUriRuntimeClass *pMarshal2,
        Windows::System::ILauncherOptions *lambda,
        __int64 a4)
{
  Windows::Foundation::IUriRuntimeClass_vtbl *v8; // rax
  int v9; // eax

  pMarshal1->__vftable = (Windows::Foundation::IUriRuntimeClass_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  pMarshal1[4].__vftable = *(Windows::Foundation::IUriRuntimeClass_vtbl **)a4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMarshal1[4]);
  LODWORD(pMarshal1[5].__vftable) = *(_DWORD *)(a4 + 8);
  pMarshal1[6].__vftable = *(Windows::Foundation::IUriRuntimeClass_vtbl **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  pMarshal1[7].__vftable = 0LL;
  v8 = *(Windows::Foundation::IUriRuntimeClass_vtbl **)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  pMarshal1[7].__vftable = v8;
  LODWORD(pMarshal1[8].__vftable) = *(_DWORD *)(a4 + 32);
  BYTE4(pMarshal1[8].__vftable) = *(_BYTE *)(a4 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&pMarshal1[9],
    (const Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  LOBYTE(pMarshal1[13].__vftable) = *(_BYTE *)(a4 + 72);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&pMarshal1[14],
    (const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a4 + 80));
  pMarshal1[14].__vftable = (Windows::Foundation::IUriRuntimeClass_vtbl *)LauncherDesktopProvider::LaunchUri::`vftable';
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::Initialize<Windows::Foundation::IUriRuntimeClass>(
         (Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass> *)&pMarshal1[2],
         pMarshal2);
  LODWORD(pMarshal1[1].__vftable) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *)&pMarshal1[3],
           lambda);
  LODWORD(pMarshal1[1].__vftable) = v9;
}
