/*
 * XREFs of ?GetWindow@CActionActivationInfoBase@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801DD3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionActivationInfoBase::GetWindow(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *this,
        HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 8);
  return 0LL;
}
