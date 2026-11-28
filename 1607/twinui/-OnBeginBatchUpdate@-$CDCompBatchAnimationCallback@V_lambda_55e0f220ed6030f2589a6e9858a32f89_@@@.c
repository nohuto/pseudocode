/*
 * XREFs of ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1800137C0
 * Callers:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 * Callees:
 *     ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAJXZ @ 0x1800136E8 (-_InitializeTimer@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@A.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnBeginBatchUpdate(
        __int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    result = CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InitializeTimer((__int64 *)a1);
  }
  ++*(_DWORD *)(a1 + 48);
  return result;
}
