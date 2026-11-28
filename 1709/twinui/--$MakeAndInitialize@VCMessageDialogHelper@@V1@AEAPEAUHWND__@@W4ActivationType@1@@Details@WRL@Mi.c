/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1801B65D0
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801B66D0 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801B66D0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CMessageDialogHelper@@QEAA@XZ @ 0x1801B6720 (--0CMessageDialogHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1801B6CC8 (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        CMessageDialogHelper **result,
        HWND__ **<args_0>,
        CMessageDialogHelper::ActivationType *<args_1>)
{
  CMessageDialogHelper *v6; // rax
  int v7; // edi
  CMessageDialogHelper *v8; // rax
  CMessageDialogHelper *v9; // rbx
  bool v10; // r9

  *result = 0LL;
  v6 = (CMessageDialogHelper *)operator new(0x98uLL, &std::nothrow);
  if ( v6 )
  {
    CMessageDialogHelper::CMessageDialogHelper(v6);
    v9 = v8;
    v7 = CMessageDialogHelper::RuntimeClassInitialize(v8, *<args_0>, *<args_1>, v10);
    if ( v7 >= 0 )
    {
      if ( v9 )
        v9->AddRef(v9);
      *result = v9;
      v7 = 0;
    }
    if ( v9 )
      v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
