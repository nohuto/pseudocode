/*
 * XREFs of ?GetWindow@CActionActivationInfoBase@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800B87F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionActivationInfoBase::GetWindow(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *this,
        HWND__ **phwnd)
{
  *phwnd = *(HWND__ **)&this->gap60;
  return 0LL;
}
