/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1804534D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044EE74 (--$CopyLocal@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV-$ComPtrR.c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180450590 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run(
        __int64 stage,
        unsigned int hr,
        unsigned __int64 result,
        Windows::Internal::CResultBase *a4)
{
  Windows::Internal::GitPtrSupportsAgile<IShellItem> *v7; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spMarshal1; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spMarshal2; // [rsp+50h] [rbp+8h] BYREF

  if ( (result & 0x80000000) == 0LL )
    result = *(unsigned int *)(stage + 8);
  spMarshal1.ptr_ = 0LL;
  spMarshal2.ptr_ = 0LL;
  if ( (result & 0x80000000) == 0LL && hr == 1 )
  {
    v7 = (Windows::Internal::GitPtrSupportsAgile<IShellItem> *)(stage + 16);
    if ( v7->_spAgileReference.ptr_ )
      result = (unsigned int)Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(
                               v7,
                               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> >)&spMarshal1);
    else
      result = 0LL;
    if ( (result & 0x80000000) == 0LL )
    {
      if ( *(_QWORD *)(stage + 24) )
        result = (unsigned int)Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(
                                 (Windows::Internal::GitPtrSupportsAgile<IShellItem> *)(stage + 24),
                                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> >)&spMarshal2);
      else
        result = 0LL;
    }
  }
  v8 = lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(
         stage + 32,
         hr,
         (IShellItem *)result,
         spMarshal1.ptr_,
         spMarshal2.ptr_,
         a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMarshal2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMarshal1);
  return v8;
}
