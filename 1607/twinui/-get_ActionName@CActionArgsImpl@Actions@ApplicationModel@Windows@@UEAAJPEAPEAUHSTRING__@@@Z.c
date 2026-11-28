/*
 * XREFs of ?get_ActionName@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805B15F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActionName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
