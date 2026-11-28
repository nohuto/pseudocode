/*
 * XREFs of ?SetIsAccessible@CDragVisual@@UEAAXXZ @ 0x1800CED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::SetIsAccessible(CDragVisual *this)
{
  LOBYTE(this->_rcInitialRect.left) = 1;
}
