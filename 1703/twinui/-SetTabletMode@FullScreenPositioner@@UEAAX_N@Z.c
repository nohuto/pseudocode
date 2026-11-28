/*
 * XREFs of ?SetTabletMode@FullScreenPositioner@@UEAAX_N@Z @ 0x1800CE780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::SetTabletMode(FullScreenPositioner *this, bool isTabletMode)
{
  LOBYTE(this->m_viewCollection.ptr_) = isTabletMode;
}
