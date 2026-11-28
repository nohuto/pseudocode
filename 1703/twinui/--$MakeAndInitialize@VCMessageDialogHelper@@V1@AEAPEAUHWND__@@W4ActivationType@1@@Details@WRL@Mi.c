/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1801D7FEC
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801D80EC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CMessageDialogHelper@@QEAA@XZ @ 0x1801D813C (--0CMessageDialogHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1801D8758 (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        CMessageDialogHelper **ppvObject,
        HWND__ **arg1,
        CMessageDialogHelper::ActivationType *arg2)
{
  CMessageDialogHelper *v6; // rbx
  CMessageDialogHelper *v7; // rax
  int v8; // edi
  CMessageDialogHelper *v9; // rax
  bool v10; // r9

  *ppvObject = 0LL;
  v6 = 0LL;
  v7 = (CMessageDialogHelper *)operator new(0x88uLL, &std::nothrow);
  if ( v7 )
  {
    CMessageDialogHelper::CMessageDialogHelper(v7);
    v6 = v9;
    v8 = CMessageDialogHelper::RuntimeClassInitialize(v9, *arg1, *arg2, v10);
    if ( v8 >= 0 )
    {
      if ( v6 )
        v6->AddRef(v6);
      *ppvObject = v6;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v8;
}
