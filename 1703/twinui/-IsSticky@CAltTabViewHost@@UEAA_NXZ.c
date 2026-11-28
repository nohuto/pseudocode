/*
 * XREFs of ?IsSticky@CAltTabViewHost@@UEAA_NXZ @ 0x1800CED70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CAltTabViewHost::IsSticky(CAltTabViewHost *this)
{
  return (bool)this->_spMTVManager.ptr_;
}
