/*
 * XREFs of ??$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedback@@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048DC4C
 * Callers:
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048E038 (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CDropFeedback@@QEAA@XZ @ 0x18048DCF4 (--0CDropFeedback@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048E7F0 (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDropFeedback,CDropFeedback,IUnknown * &,LAYOUT_ENVIRONMENT_DETAILS const &,enum DROP_FEEDBACK_INIT_FLAGS &>(
        CDropFeedback **ppvObject,
        IUnknown **arg1,
        const LAYOUT_ENVIRONMENT_DETAILS *arg2,
        DROP_FEEDBACK_INIT_FLAGS *arg3)
{
  CDropFeedback *v8; // rax
  int v9; // edi
  DROP_FEEDBACK_INIT_FLAGS v10; // r9d
  IUnknown *v11; // rdx
  CDropFeedback *v12; // rax
  CDropFeedback *v13; // rbx
  Microsoft::WRL::ComPtr<CDropFeedback> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (CDropFeedback *)operator new(0xC0uLL, &std::nothrow);
  if ( v8 )
  {
    CDropFeedback::CDropFeedback(v8);
    v10 = *arg3;
    v11 = *arg1;
    v13 = v12;
    object.ptr_ = v12;
    v9 = CDropFeedback::RuntimeClassInitialize(v12, v11, arg2, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *ppvObject = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v9;
}
