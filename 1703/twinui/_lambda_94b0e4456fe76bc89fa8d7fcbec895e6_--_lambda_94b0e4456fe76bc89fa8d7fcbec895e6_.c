/*
 * XREFs of _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_ @ 0x1801C1874
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ @ 0x1801C2270 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_728d5297b.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ @ 0x1801C22F4 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_94b0e4456.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *__that,
        __int64 a2)
{
  IAppLayoutItem *v4; // rax

  __that->ptr_ = *(IAppLayoutItem **)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(__that);
  __that[1].ptr_ = *(IAppLayoutItem **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  __that[2].ptr_ = *(IAppLayoutItem **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  __that[3].ptr_ = *(IAppLayoutItem **)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  __that[4].ptr_ = 0LL;
  v4 = *(IAppLayoutItem **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  __that[4].ptr_ = v4;
  LODWORD(__that[5].ptr_) = *(_DWORD *)(a2 + 40);
  BYTE4(__that[5].ptr_) = *(_BYTE *)(a2 + 44);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&__that[6],
    (const Windows::Internal::AsyncWindowOperation *)(a2 + 48));
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&__that[10],
    (const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 80));
  __that[10].ptr_ = (IAppLayoutItem *)LauncherDesktopProvider::LaunchFiles::`vftable';
}
