/*
 * XREFs of ?SetLastUsedShellView@CFilePickerController@@UEAAJPEAUIShellView@@@Z @ 0x1803B8D60
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CFilePickerController::SetLastUsedShellView(CFilePickerController *this, IAppLayoutItem *view)
{
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_lastUsedShellView,
    view);
  return 0LL;
}
