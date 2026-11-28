/*
 * XREFs of ?GetRuntimeClassName@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802DC010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::GetRuntimeClassName(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.JumpView.JumpListBrokered", 0x30u, runtimeName);
}
