/*
 * XREFs of ?Destroy@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB450
 * Callers:
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z @ 0x1800975A0 (-ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameApplicationPresentation::Destroy(CFrameApplicationPresentation *this)
{
  *((_DWORD *)this + 12) = 1;
  return CFrameApplicationPresentation::_AddTaskToQueue<_lambda_725b3a637bab541e8e61b969de3d5fdf_>(this, (__int64)this);
}
