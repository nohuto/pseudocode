/*
 * XREFs of ?GetWindow@CDragVisual@@UEAAPEAUHWND__@@XZ @ 0x1800CECE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IDragVisualHost *__fastcall CDragVisual::GetWindow(CDragVisual *this)
{
  return this->_spHost.ptr_;
}
