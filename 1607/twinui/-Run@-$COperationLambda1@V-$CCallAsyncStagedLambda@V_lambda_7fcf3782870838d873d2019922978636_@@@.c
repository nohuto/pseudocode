/*
 * XREFs of ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Z @ 0x180523D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18051F580 (--$CopyLocal@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV-$ComPtrR.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  int v5; // eax
  __int64 v6; // r9
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = 0LL;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v12 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v9 = (__int64 *)(a1 + 16);
    if ( *v9 )
    {
      v5 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(v9, &v12);
      v6 = v12;
    }
    else
    {
      v5 = 0;
    }
  }
  v10 = lambda_7fcf3782870838d873d2019922978636_::operator()(a1 + 24, a2, v5, v6, a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v10;
}
