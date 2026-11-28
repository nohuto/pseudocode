/*
 * XREFs of ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x180130170
 * Callers:
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18005FAFC (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--operator().c)
 *     ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180060330 (-SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
        CCommonApplicationViewOcclusionPositionImpl *this,
        struct _OCCLUSION_WINDOW_INFORMATION *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 52);
  *((_OWORD *)a2 + 1) = *(_OWORD *)((char *)this + 68);
  *((_QWORD *)a2 + 4) = *(_QWORD *)((char *)this + 84);
  return result;
}
