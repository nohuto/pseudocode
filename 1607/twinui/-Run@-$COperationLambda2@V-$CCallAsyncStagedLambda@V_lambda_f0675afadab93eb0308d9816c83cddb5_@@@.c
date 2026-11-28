/*
 * XREFs of ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1802D3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C5AC0 (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ??$CopyLocal@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C5B60 (--$CopyLocal@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Windows.c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_f0675afadab93eb0308d9816c83cddb5_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  struct Windows::Storage::IStorageFile *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = (struct Windows::Storage::IStorageFile *)-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::CopyLocal<Windows::Storage::IStorageFile>(
             v7,
             (__int64 *)v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::CopyLocal<Windows::System::ILauncherOptions>(
               (__int64 *)(a1 + 24),
               &v11);
      else
        a3 = 0;
    }
  }
  v8 = lambda_f0675afadab93eb0308d9816c83cddb5_::operator()(a1 + 32, a2, a3, v10[0], v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
