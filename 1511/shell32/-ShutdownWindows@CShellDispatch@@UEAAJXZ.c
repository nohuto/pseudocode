/*
 * XREFs of ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x180532EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::ShutdownWindows(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x1FAu);
}
