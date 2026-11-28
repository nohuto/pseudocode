/*
 * XREFs of ?GetItemCountInternal@CAppLayout@@UEAAIXZ @ 0x1800B9000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayout::GetItemCountInternal(CAppLayout *this)
{
  return (unsigned int)this->_layoutEnv.rcWorkArea.right;
}
