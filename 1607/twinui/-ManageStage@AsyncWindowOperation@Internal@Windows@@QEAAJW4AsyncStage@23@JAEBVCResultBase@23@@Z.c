/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1802D2558
 * Callers:
 *     _lambda_07ac66bd377c69e90a45571538176664_::operator() @ 0x1802CB820 (_lambda_07ac66bd377c69e90a45571538176664_--operator().c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator().c)
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180520E1C (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1802CE674 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x18045F07C (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1805921DC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180592350 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(__int64 a1, int a2, int a3, __int64 *a4)
{
  int CoreWindowHandleForCurrentThread; // ebx
  bool v5; // bp
  __int64 v8; // rbx
  __int64 **v9; // r15
  __int64 *v10; // rax
  HWND *v11; // rdx
  __int64 v12; // rsi
  __int64 *v13; // r15
  HWND *v14; // rdx
  __int64 v15; // rcx
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  CoreWindowHandleForCurrentThread = a3;
  v5 = (*(_BYTE *)(a1 + 8) & 2) != 0;
  if ( a3 < 0 )
    goto LABEL_19;
  if ( a2 )
    goto LABEL_14;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v17 = (__int64 *)(a1 + 24);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(v8, v10);
  if ( CoreWindowHandleForCurrentThread < 0 )
    goto LABEL_19;
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    v13 = *v9;
    if ( *(__int64 **)(v12 + 80) != v13 )
    {
      v17 = v13;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v17 = *(__int64 **)(v12 + 80);
      *(_QWORD *)(v12 + 80) = v13;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)&v17);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_14;
  *(_QWORD *)a1 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v17, v11);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v17,
                                             v14),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    *(_QWORD *)a1 = v17;
  }
  if ( CoreWindowHandleForCurrentThread < 0 )
  {
    if ( v5 )
      CoreWindowHandleForCurrentThread = 0;
LABEL_14:
    if ( CoreWindowHandleForCurrentThread < 0 || a2 )
      goto LABEL_19;
  }
  if ( !v5 )
  {
    CoreWindowHandleForCurrentThread = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
    if ( CoreWindowHandleForCurrentThread >= 0 )
      CoreWindowHandleForCurrentThread = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
                                                                            + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_19:
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 && (CoreWindowHandleForCurrentThread < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v15 + 8) + 32LL))(v15 + 8);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
