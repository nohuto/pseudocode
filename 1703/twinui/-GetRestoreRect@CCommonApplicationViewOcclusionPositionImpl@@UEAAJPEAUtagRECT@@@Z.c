/*
 * XREFs of ?GetRestoreRect@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAUtagRECT@@@Z @ 0x1800CE980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetRestoreRect(
        wil::details::DummyUnknown *this,
        _GUID *pclsid)
{
  __int64 result; // rax

  result = 0LL;
  *pclsid = this->m_clsid;
  return result;
}
