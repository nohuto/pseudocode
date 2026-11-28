/*
 * XREFs of ?ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z @ 0x1804721BC
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180471D98 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AppResizeData::ComputeMiddleMagnetRect(AppResizeData *this, Geometry::CRect *middleMagnetRect)
{
  int left; // r9d
  __int32 v4; // edx
  unsigned int v5; // r8d
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+30h] [rbp-38h] BYREF

  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &layoutEnv);
  left = layoutEnv.rcWorkArea.left;
  v4 = 100 * layoutEnv.scaleFactor / 100;
  v5 = (unsigned int)(layoutEnv.rcWorkArea.right - layoutEnv.rcWorkArea.left - v4) >> 1;
  *middleMagnetRect = (Geometry::CRect)layoutEnv.rcWorkArea;
  middleMagnetRect->left = v5 + left;
  middleMagnetRect->right = v4 + v5 + left;
}
