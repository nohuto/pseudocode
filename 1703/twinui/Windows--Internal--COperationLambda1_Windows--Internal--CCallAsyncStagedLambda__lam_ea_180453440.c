/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::Run @ 0x180453440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044EE74 (--$CopyLocal@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV-$ComPtrR.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_7fcf3782870838d873d2019922978636____CStorageItemResult_Windows::Storage::IStorageFolder__IShellItem_::Run(
        __int64 stage,
        unsigned int hr,
        CStorageItemResult<Windows::Storage::IStorageFolder> *result,
        CStorageItemResult<Windows::Storage::IStorageFolder> *a4)
{
  int v5; // eax
  IShellItem *ptr; // r9
  Windows::Internal::GitPtrSupportsAgile<IShellItem> *v9; // rcx
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spMarshal1; // [rsp+40h] [rbp+8h] BYREF

  v5 = (int)result;
  ptr = 0LL;
  if ( (int)result >= 0 )
    v5 = *(_DWORD *)(stage + 8);
  spMarshal1.ptr_ = 0LL;
  if ( v5 >= 0 && hr == 1 )
  {
    v9 = (Windows::Internal::GitPtrSupportsAgile<IShellItem> *)(stage + 16);
    if ( v9->_spAgileReference.ptr_ )
    {
      v5 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(
             v9,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> >)&spMarshal1);
      ptr = spMarshal1.ptr_;
    }
    else
    {
      v5 = 0;
    }
  }
  v10 = lambda_7fcf3782870838d873d2019922978636_::operator()(
          (Microsoft::WRL::ComPtr<ITaskService> **)(stage + 24),
          hr,
          (IShellItem *)(unsigned int)v5,
          ptr,
          a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMarshal1);
  return v10;
}
