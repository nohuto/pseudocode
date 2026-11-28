/*
 * XREFs of ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x18008D6A0
 * Callers:
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18002623C (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
        CCommonApplicationViewOcclusionPositionImpl *this,
        _OCCLUSION_WINDOW_INFORMATION *pWindowInformation)
{
  __int64 result; // rax

  result = 0LL;
  *pWindowInformation = this->_windowInformation;
  return result;
}
