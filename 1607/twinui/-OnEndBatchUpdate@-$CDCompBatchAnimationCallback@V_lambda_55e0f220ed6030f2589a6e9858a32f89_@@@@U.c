/*
 * XREFs of ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1800137F0
 * Callers:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::OnEndBatchUpdate(
        __int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 48))-- == 1;
  if ( v1 )
  {
    v1 = *(_DWORD *)(a1 + 32) == 0;
    *(_DWORD *)(a1 + 36) = 2;
    if ( v1 || !*(_QWORD *)(a1 + 40) )
      return CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InvokeCallback(a1);
  }
  return result;
}
