/*
 * XREFs of ?IsEvaluatingEdpPolicy@CDefView@@UEAAJPEAH@Z @ 0x1802829E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsEvaluatingEdpPolicy(CDefView *this, int *a2)
{
  return CDVDropTarget::IsEvaluatingEdpPolicy((CDefView *)((char *)this + 384), a2);
}
