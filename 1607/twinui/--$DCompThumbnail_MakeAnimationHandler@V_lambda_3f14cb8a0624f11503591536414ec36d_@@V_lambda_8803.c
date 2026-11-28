/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@YAJV_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043B2A4
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_3f14cb8a0624f11503591536414ec36d_@@AEBV_lambda_88032d98673c75c82401aed8ec27639f_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18043B594 (--0-$CAnimationCallbackHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v10; // esi
  __int64 v11; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>::CAnimationCallbackHandler<_lambda_3f14cb8a0624f11503591536414ec36d_,_lambda_88032d98673c75c82401aed8ec27639f_>(
                                                                   v7,
                                                                   v8,
                                                                   a2,
                                                                   0LL),
        (v5 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  v11 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
