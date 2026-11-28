/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x180495728
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x18049599C (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce051.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x180495CE0 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067_ea_180495CE0.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
        const CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> *preHandler,
        CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> postHandler,
        IDCompBatchAnimationCallback *pBatchCallback,
        IUIAnimationStoryboardEventHandler2 **ppHandler)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rbx
  const CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **); // rax
  unsigned int v10; // edi

  *ppHandler = 0LL;
  v6 = 0LL;
  v8 = (const CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> *)operator new(
                                                                                               0x30uLL,
                                                                                               &std::nothrow);
  if ( v8
    && (DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
          v8,
          preHandler,
          (IDCompBatchAnimationCallback *)postHandler.spThis.ptr_),
        (v6 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, ppHandler);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUIAnimationStoryboardEventHandler2 **)))(*v6)[2])(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler.spThis.ptr_);
  return v10;
}
